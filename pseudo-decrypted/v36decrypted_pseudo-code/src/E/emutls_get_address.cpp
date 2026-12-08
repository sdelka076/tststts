//
// Group: emutls_get_address
// Total functions: 1
//

//----- (0000000000B99298) ----------------------------------------------------
void *__fastcall ___emutls_get_address(__emutls_object *obj)
{
  void *result; // x0
  pointer offset; // x19
  char *v4; // x0
  char *v5; // x20
  char *v6; // x0
  pthread_key_t v7; // w0
  pointer v8; // x23
  __int64 v9; // x21
  char *v10; // x0
  char *v11; // x19

  if ( !&_pthread_create )
  {
    if ( !obj->loc.offset )
      obj->loc.offset = _emutls_alloc(obj);
    return obj->loc.ptr;
  }
  offset = atomic_load(&obj->loc.offset);
  if ( !offset )
  {
    __pthread_once(once_6148, _emutls_init);
    __pthread_mutex_lock(&emutls_mutex);
    offset = obj->loc.offset;
    if ( !offset )
    {
      offset = emutls_size + 1;
      emutls_size = offset;
      atomic_store(offset, &obj->loc.offset);
    }
    __pthread_mutex_unlock(&emutls_mutex);
  }
  v4 = __pthread_getspecific(emutls_key);
  v5 = v4;
  if ( v4 )
  {
    v8 = *(v4 + 1);
    if ( offset <= v8 )
      goto LABEL_19;
    v9 = 2 * v8;
    if ( offset > 2 * v8 )
      v9 = offset + 32;
    v10 = __realloc(v4, 8 * (v9 + 2));
    v5 = v10;
    if ( !v10 )
LABEL_11:
      __abort();
    *(v10 + 1) = v9;
    __memset(&v10[8 * v8 + 16], 0, 8 * (v9 - v8));
    v7 = emutls_key;
  }
  else
  {
    v6 = __calloc(offset + 34, 8u);
    v5 = v6;
    if ( !v6 )
      goto LABEL_11;
    *v6 = 1;
    *(v6 + 1) = offset + 32;
    v7 = emutls_key;
  }
  __pthread_setspecific(v7, v5);
LABEL_19:
  v11 = &v5[8 * offset];
  result = *(v11 + 1);
  if ( !result )
  {
    result = _emutls_alloc(obj);
    *(v11 + 1) = result;
  }
  return result;
}
// 1212BE8: using guessed type pthread_once_t once_6148[2];
