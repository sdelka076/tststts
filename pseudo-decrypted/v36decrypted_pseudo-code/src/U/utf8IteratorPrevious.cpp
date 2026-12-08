//
// Group: utf8IteratorPrevious
// Total functions: 1
//

//----- (00000000007627A4) ----------------------------------------------------
__int64 __fastcall utf8IteratorPrevious(__int64 a1)
{
  unsigned int v1; // w8
  int v3; // w10
  int v4; // w11
  int v5; // w8
  int CharSafeBody_58; // w3
  __int64 v8; // x8
  int *v9; // x20
  __int64 v10; // x0
  __int64 v11; // x8
  int v12; // w8
  int v13; // w8
  bool v14; // vf
  int v15; // w8
  int v16; // w8

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v3 = *(a1 + 12);
    v4 = *(a1 + 16);
    v5 = (v1 >> 10) + 55232;
    *(a1 + 24) = 0;
    *(a1 + 12) = v3 - 4;
    if ( v4 >= 1 )
      *(a1 + 16) = v4 - 1;
    return v5;
  }
  v9 = (a1 + 12);
  v8 = *(a1 + 12);
  if ( v8 < 1 )
    return -1;
  v10 = *a1;
  v11 = v8 - 1;
  *(a1 + 12) = v11;
  v12 = *(v10 + v11);
  CharSafeBody_58 = v12;
  if ( v12 < 0 )
    CharSafeBody_58 = _utf8_prevCharSafeBody_58(v10, 0, (a1 + 12), v12, 0xFDu);
  v13 = *(a1 + 16);
  v14 = __OFSUB__(v13, 1);
  v15 = v13 - 1;
  if ( v15 < 0 != v14 )
  {
    v15 = *v9;
    if ( *v9 > 1 )
      goto LABEL_15;
    if ( CharSafeBody_58 >= 0x10000 )
      ++v15;
  }
  *(a1 + 16) = v15;
LABEL_15:
  if ( CharSafeBody_58 >= 0x10000 )
  {
    v16 = *(a1 + 12);
    *(a1 + 24) = CharSafeBody_58;
    CharSafeBody_58 = CharSafeBody_58 & 0x3FF | 0xDC00;
    *(a1 + 12) = v16 + 4;
  }
  return CharSafeBody_58;
}
