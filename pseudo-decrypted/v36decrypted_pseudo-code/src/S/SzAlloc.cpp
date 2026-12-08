//
// Group: SzAlloc
// Total functions: 3
//

//----- (0000000000654CB8) ----------------------------------------------------
__int64 __fastcall SzAlloc(__int64 a1, __int64 a2)
{
  return ___Znam(a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000654FD8) ----------------------------------------------------
__int64 __fastcall SzAlloc(__int64 a1, __int64 a2)
{
  return ___Znam(a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008625B4) ----------------------------------------------------
void *__fastcall _SzAlloc(int a1, size_t byte_count)
{
  if ( byte_count )
    return __malloc(byte_count);
  else
    return 0;
}
