//
// Group: sub_3892B8
// Total functions: 1
//

//----- (00000000003892B8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_3892B8()
{
  int v0; // w11
  __int64 v1; // x19
  void *v2; // x20
  __int64 result; // x0
  int v4; // w8

  *(v1 + 1371) = v0 != 0;
  v2 = *(v1 + 1256);
  if ( !v0 )
  {
    *(v1 + 1360) = -1;
    *(v1 + 1344) = *(v1 + 1280) + 16LL;
    *(v1 + 1352) = *(v1 + 1248) + 16LL;
    __memcpy(v2, *(v1 + 1344), *(v1 + 1352));
  }
  while ( 1 )
  {
    ___ZdaPv(*(v1 + 1280));
    *(v1 + 1340) = 2;
    v4 = *(v1 + 1340);
    *(v1 + 1372) = v4;
    if ( v4 + 1 >= 3 )
      break;
    ____memcpy_chk(v2, *(v1 + 1344), *(v1 + 1352), *(v1 + 1360));
  }
  result = *(v1 + 1371);
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 389364: positive sp value 60 has been found
// 3892B8: could not find valid save-restore pair for x20
// 3892B8: could not find valid save-restore pair for x21
// 3892B8: could not find valid save-restore pair for x22
// 3892B8: could not find valid save-restore pair for x23
// 3892B8: could not find valid save-restore pair for x24
// 3892B8: could not find valid save-restore pair for x25
// 3892B8: could not find valid save-restore pair for x26
// 3892B8: could not find valid save-restore pair for x27
// 3892B8: could not find valid save-restore pair for x28
// 3892C4: variable 'v0' is possibly undefined
// 3892C8: variable 'v1' is possibly undefined
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
