//
// Group: deregister_frame_info_bases
// Total functions: 1
//

//----- (0000000000B98E34) ----------------------------------------------------
void *__fastcall ___deregister_frame_info_bases(const void *begin)
{
  object **p_next; // x0
  object *i; // x19

  if ( !begin || !*begin )
    return 0;
  if ( &_pthread_create )
    __pthread_mutex_lock(&object_mutex);
  p_next = &unseen_objects;
  for ( i = unseen_objects; i; i = i->next )
  {
    if ( i->u.single == begin )
    {
LABEL_14:
      *p_next = i->next;
      goto LABEL_21;
    }
    p_next = &i->next;
  }
  for ( p_next = &seen_objects; ; p_next = &i->next )
  {
    i = *p_next;
    if ( !*p_next )
    {
      if ( !&_pthread_create )
        goto LABEL_20;
      goto LABEL_19;
    }
    if ( (*&i->s.b & 1) != 0 )
      break;
    if ( i->u.single == begin )
      goto LABEL_14;
LABEL_10:
    ;
  }
  if ( *i->u.single != begin )
    goto LABEL_10;
  *p_next = i->next;
  __free(i->u.array);
LABEL_21:
  if ( &_pthread_create )
  {
LABEL_19:
    __pthread_mutex_unlock(&object_mutex);
    if ( i )
      return i;
LABEL_20:
    __abort();
  }
  return i;
}
