//
// Group: ZN10__cxxabiv112_GLOBAL__N_112DtorsManagerD2Ev
// Total functions: 1
//

//----- (0000000000B933D0) ----------------------------------------------------
void __fastcall __ZN10__cxxabiv112_GLOBAL__N_112DtorsManagerD2Ev(__cxxabiv1::`anonymous namespace'::DtorsManager *this)
{
  _QWORD *i; // x20
  __int64 v2; // x21

  for ( i = *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_15dtorsE);
        i;
        i = *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_15dtorsE) )
  {
    v2 = i[2];
    *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_15dtorsE) = v2;
    (*i)(i[1]);
    __free(i);
  }
  *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE) = 0;
}
// 11EE628: using guessed type __emutls_object _emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE;
