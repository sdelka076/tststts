//
// Group: std__assoc_statebool
// Total functions: 2
//

//----- (0000000000A637EC) ----------------------------------------------------
void __fastcall std::__assoc_state<bool>::~__assoc_state(__int64 a1)
{
  *a1 = &`vtable for'std::__assoc_sub_state + 16;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  ___ZNSt13exception_ptrD1Ev((a1 + 16));
  ___ZNSt6__ndk114__shared_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A651F4) ----------------------------------------------------
__int64 __fastcall std::__assoc_state<bool>::__on_zero_shared(__int64 result)
{
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
