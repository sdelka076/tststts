//
// Group: register_frame_info_bases
// Total functions: 1
//

//----- (0000000000B98C80) ----------------------------------------------------
void __fastcall ___register_frame_info_bases(const void *begin, object *ob, void *tbase, void *dbase)
{
  if ( begin && *begin )
  {
    ob->pc_begin = -1LL;
    ob->s.i = 0;
    ob->u.single = begin;
    ob->tbase = tbase;
    ob->dbase = dbase;
    *&ob->s.b = 2040;
    if ( &_pthread_create )
      __pthread_mutex_lock(&object_mutex);
    ob->next = unseen_objects;
    unseen_objects = ob;
    if ( &_pthread_create )
      __pthread_mutex_unlock(&object_mutex);
  }
}
