//
// Group: androidBacktrace
// Total functions: 1
//

//----- (00000000007CF234) ----------------------------------------------------
_Unwind_Ptr __fastcall androidBacktrace::Callback(_Unwind_Context *a1, __int64 a2)
{
  _Unwind_Ptr result; // x0
  _Unwind_Ptr *v4; // x9
  _Unwind_Ptr v5; // x8

  result = __Unwind_GetIP(a1);
  if ( result )
  {
    v4 = *a2;
    if ( *a2 == *(a2 + 8) )
    {
      return 5;
    }
    else
    {
      v5 = result;
      *a2 = v4 + 1;
      *v4 = v5;
      return 0;
    }
  }
  return result;
}
