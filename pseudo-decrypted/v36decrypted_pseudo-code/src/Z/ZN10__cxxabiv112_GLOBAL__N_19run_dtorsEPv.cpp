//
// Group: ZN10__cxxabiv112_GLOBAL__N_19run_dtorsEPv
// Total functions: 1
//

//----- (0000000000B93450) ----------------------------------------------------
void __fastcall __ZN10__cxxabiv112_GLOBAL__N_19run_dtorsEPv(void *a1)
{
  _QWORD *v1; // x19
  void *v2; // x22
  void **address; // x0
  void **v4; // x21

  v1 = *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_15dtorsE);
  if ( v1 )
  {
    do
    {
      v2 = v1[2];
      address = ___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_15dtorsE);
      *address = v2;
      v4 = address;
      (*v1)(v1[1]);
      __free(v1);
      v1 = *v4;
    }
    while ( *v4 );
  }
  *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE) = 0;
}
// 11EE628: using guessed type __emutls_object _emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE;
