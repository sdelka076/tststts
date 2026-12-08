//
// Group: Base64encode
// Total functions: 1
//

//----- (000000000018B5CC) ----------------------------------------------------
__int64 __fastcall Base64encode(_BYTE *a1, __int64 a2, int a3)
{
  __int64 v3; // x9
  _BYTE *v4; // x12
  unsigned __int8 *v5; // x10
  unsigned __int64 v6; // x13
  _BYTE *v7; // x10
  __int64 v8; // x11
  char v9; // w8
  __int64 v10; // x9

  if ( a3 - 2 < 1 )
  {
    LODWORD(v3) = 0;
    v7 = a1;
    if ( a3 <= 0 )
      goto LABEL_11;
  }
  else
  {
    v3 = 0;
    v4 = a1;
    do
    {
      v5 = (a2 + v3);
      v6 = *(a2 + v3);
      v3 += 3;
      *v4 = basis_64[v6 >> 2];
      v4[1] = basis_64[(16 * *v5) & 0x30LL | (v5[1] >> 4)];
      v4[2] = basis_64[(4 * v5[1]) & 0x3CLL | (v5[2] >> 6)];
      LOBYTE(v6) = basis_64[v5[2] & 0x3F];
      v7 = v4 + 4;
      v4[3] = v6;
      v4 += 4;
    }
    while ( v3 < a3 - 2 );
    if ( v3 >= a3 )
      goto LABEL_11;
  }
  *v7 = basis_64[*(a2 + v3) >> 2];
  v8 = (16 * *(a2 + v3)) & 0x30LL;
  if ( v3 == a3 - 1 )
  {
    v7[1] = basis_64[v8];
    v9 = 61;
  }
  else
  {
    v10 = a2 + v3;
    v7[1] = basis_64[v8 | (*(v10 + 1) >> 4)];
    v9 = basis_64[(4 * *(v10 + 1)) & 0x3CLL];
  }
  v7[2] = v9;
  v7[3] = 61;
  v7 += 4;
LABEL_11:
  *v7 = 0;
  return v7 - a1 + 1;
}
