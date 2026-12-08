//
// Group: LogicArrayListEntryInfoSkinGroupEntry
// Total functions: 2
//

//----- (00000000009DBB90) ----------------------------------------------------
void __fastcall LogicArrayList<EntryInfo::SkinGroupEntry>::arrayCopyMove(__int64 a1, __int64 a2, __int64 *a3, int a4)
{
  int v4; // w19
  __int64 v7; // x8
  int v8; // w25
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x10
  __int128 *v13; // x8
  __int128 v14; // q0
  __int128 v15; // q1
  __int128 v16; // q2

  if ( a4 >= 1 )
  {
    v4 = a4;
    do
    {
      --v4;
      if ( a3 != a2 )
      {
        if ( *a2 )
          ___ZdaPv(*a2);
        *a2 = 0;
        *(a2 + 8) = 0;
        v8 = *(a3 + 3);
        if ( is_mul_ok(v8, 0x38u) )
          v9 = 56LL * v8;
        else
          v9 = -1;
        *(a2 + 8) = v8;
        *(a2 + 12) = v8;
        v10 = ___Znam(v9);
        if ( v8 )
        {
          v11 = 0;
          do
          {
            v12 = v10 + v11;
            v11 += 56;
            *(v12 + 48) = 0;
            *v12 = 0;
            *(v12 + 8) = 0;
            *(v12 + 16) = 0;
            *(v12 + 24) = 0;
            *(v12 + 32) = 0;
            *(v12 + 40) = 0;
          }
          while ( 56LL * v8 != v11 );
          *a2 = v10;
          if ( v8 >= 1 )
          {
            v13 = *a3;
            do
            {
              v14 = *v13;
              v15 = v13[1];
              v16 = v13[2];
              --v8;
              *(v10 + 48) = *(v13 + 6);
              v13 = (v13 + 56);
              *(v10 + 16) = v15;
              *(v10 + 32) = v16;
              *v10 = v14;
              v10 += 56;
            }
            while ( v8 > 0 );
          }
        }
        else
        {
          *a2 = v10;
        }
      }
      *(a2 + 16) = *(a3 + 4);
      String::operator=((a2 + 24), a3 + 6);
      v7 = a3[5];
      a3 += 6;
      *(a2 + 40) = v7;
      a2 += 48;
    }
    while ( v4 > 0 );
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A2A390) ----------------------------------------------------
void __fastcall LogicArrayList<EntryInfo::SkinGroupEntry>::ensureCapacity(__int64 a1, int a2)
{
  __int64 v3; // x22
  __int64 v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x21
  _QWORD *v8; // x24
  __int64 *v9; // x23
  __int64 v10; // x8
  __int64 v11; // x24
  __int64 *v12; // x25
  void *v13; // x0

  if ( *(a1 + 8) < a2 )
  {
    v3 = a2;
    if ( is_mul_ok(a2, 0x30u) )
      v5 = (48LL * a2) | 8;
    else
      v5 = -1;
    v6 = ___Znam(v5);
    *v6 = v3;
    v7 = (v6 + 1);
    if ( a2 )
    {
      v8 = v6 + 1;
      do
      {
        *v8 = 0;
        v8[1] = 0;
        *(v8 + 4) = 0;
        String::String((v8 + 3), str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
        v8[5] = 0;
        v8 += 6;
      }
      while ( v8 != (v7 + 48 * v3) );
    }
    LogicArrayList<EntryInfo::SkinGroupEntry>::arrayCopyMove(a1, v7, *a1, *(a1 + 12));
    v9 = *a1;
    if ( *a1 )
    {
      v10 = *(v9 - 1);
      if ( v10 )
      {
        v11 = 6 * v10;
        do
        {
          v12 = &v9[v11];
          String::~String(&v9[v11 - 3]);
          v13 = v9[v11 - 6];
          if ( v13 )
            ___ZdaPv(v13);
          v11 -= 6;
          *(v12 - 6) = 0;
          *(v12 - 5) = 0;
        }
        while ( v11 * 8 );
      }
      ___ZdaPv(v9 - 1);
    }
    *a1 = v7;
    *(a1 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
