//
// Group: register_frame_info_table_bases
// Total functions: 1
//

//----- (0000000000B98D68) ----------------------------------------------------
void __fastcall ___register_frame_info_table_bases(void *begin, object *ob, void *tbase, void *dbase)
{
  __int16 b; // w0
  object *v5; // [xsp+28h] [xbp+28h]

  ob->s.i = 0;
  ob->u.single = begin;
  *&ob->s.b = 2;
  ob->tbase = tbase;
  b = ob->s.b;
  ob->pc_begin = -1LL;
  ob->dbase = dbase;
  *&ob->s.b = b | 0x7F8;
  if ( &_pthread_create )
  {
    v5 = ob;
    __pthread_mutex_lock(&object_mutex);
    ob = v5;
  }
  ob->next = unseen_objects;
  unseen_objects = ob;
  if ( &_pthread_create )
    __pthread_mutex_unlock(&object_mutex);
}
