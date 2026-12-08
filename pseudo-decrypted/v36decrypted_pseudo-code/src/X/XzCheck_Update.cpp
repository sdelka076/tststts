//
// Group: XzCheck_Update
// Total functions: 1
//

//----- (000000000051FF20) ----------------------------------------------------
void __fastcall _XzCheck_Update(int *a1, char *a2, __int64 a3)
{
  int v3; // w8

  v3 = *a1;
  if ( *a1 == 10 )
  {
    _Sha256_Update((a1 + 4), a2, a3);
  }
  else if ( v3 == 4 )
  {
    *(a1 + 1) = _Crc64Update(*(a1 + 1), a2, a3);
  }
  else if ( v3 == 1 )
  {
    a1[1] = _CrcUpdate(a1[1], a2, a3);
  }
}
