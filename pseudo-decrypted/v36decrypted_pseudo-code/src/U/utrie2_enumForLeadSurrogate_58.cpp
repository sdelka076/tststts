//
// Group: utrie2_enumForLeadSurrogate_58
// Total functions: 1
//

//----- (00000000002760C4) ----------------------------------------------------
__int64 __fastcall _utrie2_enumForLeadSurrogate_58(
        __int64 result,
        unsigned int a2,
        __int64 (__fastcall *a3)(__int64 a1, unsigned int a2),
        __int64 (__fastcall *a4)(__int64, _QWORD, _QWORD, _QWORD),
        __int64 a5)
{
  if ( a2 >> 10 == 54 )
    return enumEitherTrie(result, (a2 << 10) - 56557568, (a2 << 10) - 56556544, a3, a4, a5);
  return result;
}
