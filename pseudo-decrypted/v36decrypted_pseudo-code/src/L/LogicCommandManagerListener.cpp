//
// Group: LogicCommandManagerListener
// Total functions: 2
//

//----- (000000000089D834) ----------------------------------------------------
__int64 __fastcall LogicCommandManagerListener::commandExecuted(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
  {
    (**a2)(a2);
    return (*(*a2 + 16LL))(a2);
  }
  return result;
}

//----- (00000000008D27F4) ----------------------------------------------------
// Alternative name is '_ZN27LogicCommandManagerListenerC1Ev'
_QWORD *__fastcall LogicCommandManagerListener::LogicCommandManagerListener(_QWORD *result)
{
  *result = off_D4DBF0;
  return result;
}
// D4DBF0: using guessed type void (__fastcall *off_D4DBF0[2])(LogicCommandManagerListener *__hidden this);
