//
// Group: uhash_removeElement_58
// Total functions: 1
//

//----- (00000000003B40D4) ----------------------------------------------------
__int64 __fastcall _uhash_removeElement_58(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _QWORD *v5; // x22
  void (*v6)(void); // x8
  void (__fastcall *v7)(__int64); // x8

  if ( (*a2 & 0x80000000) != 0 )
    return 0;
  --*(a1 + 48);
  v5 = (a2 + 8);
  v4 = *(a2 + 8);
  v6 = *(a1 + 32);
  if ( v6 && *(a2 + 16) )
    v6();
  v7 = *(a1 + 40);
  if ( v7 && v4 )
  {
    v7(v4);
    v4 = 0;
  }
  *v5 = 0;
  v5[1] = 0;
  *a2 = 0x80000000;
  return v4;
}
