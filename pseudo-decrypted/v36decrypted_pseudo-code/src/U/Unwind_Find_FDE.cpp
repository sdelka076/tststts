//
// Group: Unwind_Find_FDE
// Total functions: 1
//

//----- (0000000000B98F5C) ----------------------------------------------------
const fde *__fastcall __Unwind_Find_FDE(void *pc, dwarf_eh_bases *bases)
{
  object *i; // x19
  const fde *ret; // x20
  object *v6; // x1
  object **p_next; // x2
  char b; // w1
  unsigned __int8 fde_encoding; // w0
  unsigned __int8 v10; // w21
  _Unwind_Ptr v11; // x0
  void *func; // x0
  unw_eh_callback_data data; // [xsp+50h] [xbp+50h] BYREF

  if ( &_pthread_create )
    __pthread_mutex_lock(&object_mutex);
  for ( i = seen_objects; ; i = i->next )
  {
    if ( !i )
      goto LABEL_9;
    if ( pc >= i->pc_begin )
      break;
  }
  ret = _search_object(i, pc);
  if ( ret )
  {
LABEL_25:
    if ( !&_pthread_create )
      goto LABEL_18;
  }
  else
  {
LABEL_9:
    while ( 1 )
    {
      i = unseen_objects;
      if ( !unseen_objects )
        break;
      unseen_objects = unseen_objects->next;
      ret = _search_object(i, pc);
      v6 = seen_objects;
      p_next = &seen_objects;
      while ( v6 && v6->pc_begin >= i->pc_begin )
      {
        p_next = &v6->next;
        v6 = v6->next;
      }
      i->next = v6;
      *p_next = i;
      if ( ret )
        goto LABEL_25;
    }
    ret = 0;
    if ( !&_pthread_create )
      goto LABEL_21;
  }
  __pthread_mutex_unlock(&object_mutex);
  if ( ret )
  {
LABEL_18:
    bases->tbase = i->tbase;
    b = i->s.b;
    bases->dbase = i->dbase;
    fde_encoding = LOWORD(i->s.i) >> 3;
    if ( (b & 4) != 0 )
      fde_encoding = _get_fde_encoding(ret);
    v10 = fde_encoding;
    v11 = _base_from_object(fde_encoding, i);
    _read_encoded_value_with_base_0(v10, v11, ret->pc_begin, &data.pc);
    func = data.pc;
    goto LABEL_24;
  }
LABEL_21:
  data.check_cache = 1;
  data.pc = pc;
  ret = 0;
  memset(&data.tbase, 0, 32);
  if ( (__dl_iterate_phdr(__Unwind_IteratePhdrCallback, &data) & 0x80000000) == 0 )
  {
    ret = data.ret;
    if ( data.ret )
    {
      bases->tbase = data.tbase;
      bases->dbase = data.dbase;
      func = data.func;
LABEL_24:
      bases->func = func;
    }
  }
  return ret;
}
