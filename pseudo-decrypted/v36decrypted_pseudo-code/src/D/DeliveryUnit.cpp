//
// Group: DeliveryUnit
// Total functions: 9
//

//----- (000000000035E498) ----------------------------------------------------
__int64 __fastcall DeliveryUnit::getHeroesYetToDrop(__int64 a1, int a2, int a3)
{
  int v3; // w8
  unsigned int v6; // w20
  __int64 v7; // x22
  _DWORD *v8; // x0
  int Rarity; // w0

  v3 = *(a1 + 28);
  if ( v3 <= a2 )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = a2;
    do
    {
      v8 = *(*(a1 + 16) + 8 * v7);
      if ( *v8 == 1 )
      {
        Rarity = GatchaDrop::getRarity(v8);
        v3 = *(a1 + 28);
        if ( Rarity == a3 )
          ++v6;
      }
      ++v7;
    }
    while ( v7 < v3 );
  }
  return v6;
}

//----- (00000000004481E8) ----------------------------------------------------
__int64 __fastcall DeliveryUnit::encode(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  (*(*a2 + 128LL))(a2, *(a1 + 8));
  result = (*(*a2 + 128LL))(a2, *(a1 + 28));
  if ( *(a1 + 28) >= 1 )
  {
    v5 = 0;
    do
      result = GatchaDrop::encode(*(*(a1 + 16) + 8 * v5++), a2);
    while ( v5 < *(a1 + 28) );
  }
  return result;
}

//----- (0000000000459274) ----------------------------------------------------
void __fastcall DeliveryUnit::destruct(__int64 a1)
{
  int v1; // w9
  _OWORD **v3; // x13
  int v4; // w8
  _OWORD *v5; // x20
  unsigned __int64 v6; // x10
  int v7; // w9
  _OWORD **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  v1 = *(a1 + 28);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 16);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 28) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        GatchaDrop::destruct(v5);
        ___ZdlPv(v5);
        v4 = *(a1 + 28);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  *(a1 + 8) = 0;
}

//----- (0000000000554150) ----------------------------------------------------
// Alternative name is '_ZN12DeliveryUnitC1EP10ByteStream'
void __fastcall DeliveryUnit::DeliveryUnit(__int64 a1, __int64 a2)
{
  __int64 **v2; // x24
  int v5; // w0
  int v6; // w21
  int v7; // w25
  __int64 v8; // x8
  __int64 v9; // x22
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1

  *(a1 + 24) = 0;
  *a1 = &off_D4C9B0;
  *(a1 + 16) = 0;
  v2 = (a1 + 16);
  *(a1 + 8) = 0;
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  v5 = (*(*a2 + 248LL))(a2);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v9 = ___Znwm(0x30u);
      GatchaDrop::GatchaDrop(v9, a2);
      v10 = *(a1 + 28);
      if ( v10 != *(a1 + 24) )
        goto LABEL_4;
      v11 = 2 * v10 ? 2 * v10 : 5;
      if ( v10 >= v11 )
        goto LABEL_4;
      v12 = v11 >> 61 ? -1LL : 8LL * v11;
      v13 = ___Znam(v12);
      v14 = *v2;
      v15 = (v10 - 1);
      v16 = v13;
      if ( v10 >= 1 )
        break;
LABEL_23:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(a1 + 28);
      }
      *(a1 + 16) = v16;
      *(a1 + 24) = v11;
LABEL_4:
      v8 = *(a1 + 16);
      ++v7;
      *(a1 + 28) = v10 + 1;
      *(v8 + 8LL * v10) = v9;
      if ( v7 == v6 )
        return;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_22:
    v14 = *v2;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D4C9B0: using guessed type __int64 (__fastcall *off_D4C9B0)(DeliveryUnit *__hidden this);

//----- (0000000000582BD4) ----------------------------------------------------
__int64 __fastcall DeliveryUnit::hasOnlySummaryItems(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 28);
  if ( v1 < 1 )
    return 1;
  v2 = 0;
  while ( **(*(a1 + 16) + 8 * v2) == 11 )
  {
    if ( ++v2 >= v1 )
      return 1;
  }
  return 0;
}

//----- (00000000006FD118) ----------------------------------------------------
__int64 __fastcall DeliveryUnit::isVanityItemChest(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 28);
  if ( v1 < 1 )
    return 1;
  v2 = 0;
  while ( **(*(a1 + 16) + 8 * v2) == 11 )
  {
    if ( ++v2 >= v1 )
      return 1;
  }
  return 0;
}

//----- (00000000008DA0F8) ----------------------------------------------------
// Alternative name is '_ZN12DeliveryUnitC1Ei'
__int64 __fastcall DeliveryUnit::DeliveryUnit(__int64 result, int a2)
{
  *(result + 16) = 0;
  *(result + 24) = 0;
  *result = &off_D4C9B0;
  *(result + 8) = a2;
  return result;
}
// D4C9B0: using guessed type __int64 (__fastcall *off_D4C9B0)(DeliveryUnit *__hidden this);

//----- (00000000009FFEA0) ----------------------------------------------------
void __fastcall DeliveryUnit::~DeliveryUnit(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = &off_D4C9B0;
  v2 = a1 + 2;
  v1 = a1[2];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D4C9B0: using guessed type __int64 (__fastcall *off_D4C9B0)(DeliveryUnit *__hidden this);

//----- (0000000000A1DC88) ----------------------------------------------------
void __fastcall DeliveryUnit::~DeliveryUnit(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[2];
  *a1 = &off_D4C9B0;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D4C9B0: using guessed type __int64 (__fastcall *off_D4C9B0)(DeliveryUnit *__hidden this);
