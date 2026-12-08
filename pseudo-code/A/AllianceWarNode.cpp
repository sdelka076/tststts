//
// Group: AllianceWarNode
// Total functions: 4
//

//----- (00000000003EF3D8) ----------------------------------------------------
void __fastcall AllianceWarNode::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int i; // w24
  int v7; // w26
  __int64 v8; // x8
  int v9; // w0
  int v10; // w22
  int v11; // w27
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int128 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int *v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x13
  __int128 *v24; // x14
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  int v28; // t1

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    for ( i = 0; i != v5; ++i )
    {
      v9 = (*(*a2 + 248LL))(a2);
      v7 = *(a1 + 52);
      v10 = v9;
      if ( v7 != *(a1 + 48) )
        goto LABEL_4;
      v11 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v11 )
        goto LABEL_4;
      if ( v11 >> 62 )
        v12 = -1;
      else
        v12 = 4LL * v11;
      v13 = ___Znam(v12);
      v14 = *(a1 + 40);
      v15 = (v7 - 1);
      v16 = v13;
      if ( v7 >= 1 )
      {
        v17 = v15 + 1;
        if ( (v15 + 1) >= 8 )
        {
          v20 = 4 * v15;
          if ( v13 >= v14 + v20 + 4 || (v21 = v13 + v20 + 4 > v14, v18 = *(a1 + 40), v19 = v13, !v21) )
          {
            v22 = 4 * (v17 & 0x1FFFFFFF8LL);
            v23 = (v13 + 16);
            v7 -= v17 & 0xFFFFFFF8;
            v18 = (v14 + v22);
            v19 = (v13 + v22);
            v24 = v14 + 1;
            v25 = v17 & 0x1FFFFFFF8LL;
            do
            {
              v26 = *(v24 - 1);
              v27 = *v24;
              v25 -= 8;
              v24 += 2;
              *(v23 - 1) = v26;
              *v23 = v27;
              v23 += 2;
            }
            while ( v25 );
            if ( v17 == (v17 & 0x1FFFFFFF8LL) )
              goto LABEL_22;
          }
        }
        else
        {
          v18 = *(a1 + 40);
          v19 = v13;
        }
        do
        {
          v28 = *v18++;
          --v7;
          *v19++ = v28;
        }
        while ( v7 > 0 );
      }
LABEL_22:
      if ( v14 )
        ___ZdaPv(v14);
      v7 = *(a1 + 52);
      *(a1 + 40) = v16;
      *(a1 + 48) = v11;
LABEL_4:
      v8 = *(a1 + 40);
      *(a1 + 52) = v7 + 1;
      *(v8 + 4LL * v7) = v10;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F7F9C) ----------------------------------------------------
__int64 __fastcall AllianceWarNode::encode(unsigned int *a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 2));
  (*(*a2 + 128LL))(a2, a1[6]);
  (*(*a2 + 128LL))(a2, a1[7]);
  (*(*a2 + 128LL))(a2, a1[8]);
  result = (*(*a2 + 128LL))(a2, a1[13]);
  if ( a1[13] >= 1 )
  {
    v5 = 0;
    do
      result = (*(*a2 + 128LL))(a2, *(*(a1 + 5) + 4 * v5++));
    while ( v5 < a1[13] );
  }
  return result;
}

//----- (0000000000640E88) ----------------------------------------------------
// Alternative name is '_ZN15AllianceWarNodeC1Ev'
long double __fastcall AllianceWarNode::AllianceWarNode(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 40) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000766ABC) ----------------------------------------------------
long double __fastcall AllianceWarNode::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 56) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0;
  *&result = 0u;
  return result;
}
