//
// Group: udata_getLength_58
// Total functions: 1
//

//----- (00000000003F5D7C) ----------------------------------------------------
__int64 __fastcall _udata_getLength_58(__int64 a1)
{
  _BYTE *v2; // x0
  int v3; // w19

  if ( a1 && (v2 = *(a1 + 8)) != 0 && (v3 = *(a1 + 48), (v3 & 0x80000000) == 0) )
    return v3 - _udata_getHeaderSize_58(v2);
  else
    return 0xFFFFFFFFLL;
}
