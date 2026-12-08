//
// Group: emutls_init
// Total functions: 1
//

//----- (0000000000B99120) ----------------------------------------------------
void __cdecl _emutls_init()
{
  if ( __pthread_key_create(&emutls_key, _emutls_destroy) )
    __abort();
  emutls_key_created = 1;
}
