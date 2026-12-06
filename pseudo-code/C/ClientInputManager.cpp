//
// Group: ClientInputManager
// Total functions: 9
//

//----- (00000000002AA3C8) ----------------------------------------------------
__int64 __fastcall ClientInputManager::getNextSeqNum(__int64 a1)
{
  int v1; // w8
  unsigned int v3; // w8

  v1 = *(a1 + 56);
  if ( v1 + 1 >= 0 && v1 <= 7999 )
    v3 = v1 + 1;
  else
    v3 = 0;
  *(a1 + 56) = v3;
  return v3;
}

//----- (00000000002B208C) ----------------------------------------------------
void __fastcall ClientInputManager::clearList(__int64 a1)
{
  __int64 v1; // x8
  _DWORD *v2; // x9
  __int64 v4; // x20
  void *v5; // x0

  v1 = *(a1 + 32);
  v2 = (v1 + 12);
  if ( *(v1 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*v1 + 8 * v4);
      if ( v5 )
      {
        ___ZdlPv(v5);
        v1 = *(a1 + 32);
      }
      ++v4;
    }
    while ( v4 < *(v1 + 12) );
    v2 = (v1 + 12);
  }
  *v2 = 0;
}

//----- (000000000054350C) ----------------------------------------------------
__int64 __fastcall ClientInputManager::getOverrideGroup(__int64 a1, unsigned int a2)
{
  if ( a2 > 0xB )
    return 0xFFFFFFFFLL;
  else
    return switch_table__ZN18ClientInputManager8addInputEP11ClientInput_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5930[a2];
}
// 101AF58: using guessed type unsigned int switch_table__ZN18ClientInputManager8addInputEP11ClientInput_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5930[12];

//----- (0000000000687654) ----------------------------------------------------
void __fastcall ClientInputManager::handleVisionUpdate(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w26
  __int64 Instance; // x0
  int v7; // w8
  __int64 *v8; // x8
  __int64 v9; // x27
  int v10; // w22
  int v11; // w20
  __int64 v12; // x23
  int i; // w24
  __int64 v14; // x10
  __int64 v15; // x25
  _DWORD *v16; // x0
  int v17; // w13
  int v18; // w9
  unsigned __int64 v19; // x11
  __int64 v20; // x8
  __int64 v21; // x13
  _OWORD *v22; // x10
  __int128 v23; // q1
  _QWORD *v24; // x8
  int v25; // [xsp+0h] [xbp-70h]
  _QWORD v26[3]; // [xsp+8h] [xbp-68h] BYREF

  v26[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 40);
  if ( v4 )
  {
    PendingPingMeasurement::onResponse(v4, a2);
  }
  else
  {
    String::format(v26, "No pending ping: %i, %i", v25);
    String::~String(v26);
  }
  v5 = *(a2 + 148);
  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    if ( (*(GameScreen::getLogicBattle(Instance) + 328) - 1) <= 1 )
      v5 = *(a1 + 20);
  }
  v7 = *(a1 + 16);
  *(a1 + 16) = v5;
  if ( v5 > v7 )
    *(a1 + 60) = 0;
  v8 = *(a1 + 32);
  v9 = *(v8 + 3);
  if ( v9 >= 1 )
  {
    v10 = ~v9;
    v11 = 0;
    v12 = v9 + 1;
    for ( i = ~v9; ; ++i )
    {
      v14 = *v8;
      v15 = v9 - 1;
      v16 = *(*v8 + 8 * (v9 - 1));
      if ( *v16 <= v5 )
      {
        if ( v16 )
        {
          ___ZdlPv(v16);
          v8 = *(a1 + 32);
          v14 = *v8;
        }
        v17 = *(v8 + 3);
        *(v8 + 3) = v17 - 1;
        if ( v17 > v9 )
        {
          v18 = v17 - v9;
          if ( v17 - v9 >= 1 )
          {
            v19 = (v17 + v11 + v10) + 1LL;
            v20 = v14 + 8 * v15;
            if ( v19 < 4 )
              goto LABEL_20;
            v18 -= v19 & 0xFFFFFFFC;
            v20 += 8 * (v19 & 0x1FFFFFFFCLL);
            v21 = ((v17 + i) + 1LL) & 0x1FFFFFFFCLL;
            v22 = (v14 + 8 * v12);
            do
            {
              v23 = *(v22 + 8);
              v21 -= 4;
              *(v22 - 1) = *(v22 - 8);
              *v22 = v23;
              v22 += 2;
            }
            while ( v21 );
            if ( v19 != (v19 & 0x1FFFFFFFCLL) )
            {
LABEL_20:
              v24 = (v20 + 8);
              do
              {
                --v18;
                *(v24 - 1) = *v24;
                ++v24;
              }
              while ( v18 > 0 );
            }
            v8 = *(a1 + 32);
          }
        }
        if ( !*(v8 + 3) )
          *(a1 + 8) = *(a1 + 4);
      }
      if ( v15 < 1 )
        break;
      v5 = *(a1 + 16);
      ++v11;
      --v12;
      --v9;
    }
  }
}
// 6876AC: variable 'v25' is possibly undefined

//----- (00000000006E8E08) ----------------------------------------------------
bool __fastcall ClientInputManager::inputsGoingOk(__int64 a1)
{
  return *(a1 + 25) || *(a1 + 60) < 0.3;
}

//----- (00000000006FDC48) ----------------------------------------------------
// Alternative name is '_ZN18ClientInputManagerC1Ev'
_QWORD *__fastcall ClientInputManager::ClientInputManager(__int64 a1)
{
  _QWORD *result; // x0

  *(a1 + 18) = 0;
  *(a1 + 12) = 0;
  *(a1 + 8) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 26) = 257;
  *a1 = 0x3F8000003D4CCCCDLL;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 32) = result;
  return result;
}

//----- (000000000070D208) ----------------------------------------------------
__int64 __fastcall ClientInputManager::setTickCounter(__int64 result, int a2)
{
  *(result + 12) = a2;
  return result;
}

//----- (0000000000746DCC) ----------------------------------------------------
void __fastcall ClientInputManager::addInput(__int64 a1, int *a2)
{
  __int64 v2; // x8
  unsigned int v5; // w24
  __int64 v6; // x22
  int v7; // w23
  int v8; // w8
  __int64 v9; // x26
  int v10; // w23
  int v11; // w25
  __int64 v12; // x27
  int v13; // w28
  __int64 *v14; // x10
  int v15; // w9
  __int64 v16; // x8
  void *v17; // x0
  __int64 v18; // x11
  int v19; // w13
  int v20; // w11
  int v21; // w9
  unsigned __int64 v22; // x11
  __int64 v23; // x13
  __int64 *v24; // x10
  __int128 v25; // q1
  _QWORD *v26; // x8
  unsigned int v27; // w10
  int v28; // w8
  int v29; // w8
  int v30; // w24
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  unsigned __int64 v35; // x21
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  bool v40; // cc
  __int64 v41; // x10
  _OWORD *v42; // x14
  __int64 *v43; // x13
  __int128 *v44; // x8
  __int64 v45; // x15
  __int128 v46; // q0
  __int128 v47; // q1
  __int64 v48; // t1
  __int64 *v49; // x8

  v2 = a2[1];
  if ( v2 > 0xB )
    v5 = -1;
  else
    v5 = switch_table__ZN18ClientInputManager8addInputEP11ClientInput_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5930[v2];
  v6 = *(a1 + 32);
  v7 = *(v6 + 12);
  v8 = v7 - 1;
  if ( v7 < 1 )
    goto LABEL_31;
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( v7 <= 1 )
      goto LABEL_28;
    v8 -= v7 & 0xFFFFFFFE;
    v27 = v7 & 0xFFFFFFFE;
    do
      v27 -= 2;
    while ( v27 );
    if ( v7 != (v7 & 0xFFFFFFFE) )
    {
LABEL_28:
      v28 = v8 + 1;
      do
        --v28;
      while ( v28 > 0 );
    }
    if ( v7 < 30 )
      goto LABEL_31;
LABEL_42:
    if ( a2 )
      ___ZdlPv(a2);
    return;
  }
  v9 = v7;
  v10 = ~v7;
  v11 = 0;
  v12 = v9 + 1;
  v13 = v10;
  do
  {
    v14 = *v6;
    v15 = v9--;
    v16 = *v6 + 8 * v9;
    v17 = *v16;
    v18 = *(*v16 + 4LL);
    if ( v18 > 0xB )
    {
      if ( v5 != -1 )
        goto LABEL_7;
    }
    else if ( v5 != switch_table__ZN18ClientInputManager8addInputEP11ClientInput_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5930[v18] )
    {
      goto LABEL_7;
    }
    v19 = *(v6 + 12);
    v20 = v19 - 1;
    *(v6 + 12) = v19 - 1;
    if ( v19 > v15 )
    {
      v21 = v20 - v9;
      if ( v20 - v9 >= 1 )
      {
        v22 = (v19 + v11 + v10) + 1LL;
        if ( v22 < 4 )
          goto LABEL_18;
        v21 -= v22 & 0xFFFFFFFC;
        v16 += 8 * (v22 & 0x1FFFFFFFCLL);
        v23 = ((v19 + v13) + 1LL) & 0x1FFFFFFFCLL;
        v24 = &v14[v12];
        do
        {
          v25 = *(v24 + 1);
          v23 -= 4;
          *(v24 - 1) = *(v24 - 1);
          *v24 = v25;
          v24 += 4;
        }
        while ( v23 );
        if ( v22 != (v22 & 0x1FFFFFFFCLL) )
        {
LABEL_18:
          v26 = (v16 + 8);
          do
          {
            --v21;
            *(v26 - 1) = *v26;
            ++v26;
          }
          while ( v21 > 0 );
        }
      }
    }
    if ( v17 )
      ___ZdlPv(v17);
LABEL_7:
    v6 = *(a1 + 32);
    ++v11;
    ++v13;
    --v12;
  }
  while ( v9 > 0 );
  v7 = *(v6 + 12);
  if ( v7 >= 30 )
    goto LABEL_42;
LABEL_31:
  v29 = *(a1 + 20) + 1;
  *(a1 + 20) = v29;
  *a2 = v29;
  if ( v7 == *(v6 + 8) )
  {
    v30 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 < v30 )
    {
      if ( v30 >> 61 )
        v31 = -1;
      else
        v31 = 8LL * v30;
      v32 = ___Znam(v31);
      v33 = *v6;
      v34 = (v7 - 1);
      v35 = v32;
      if ( v7 >= 1 )
      {
        v36 = v34 + 1;
        if ( (v34 + 1) < 4 )
        {
          v37 = v7;
          v38 = v32;
          goto LABEL_49;
        }
        v39 = 8 * v34 + 8;
        if ( v32 < v33 + v39 )
        {
          v40 = v32 + v39 > v33;
          v37 = v7;
          v38 = v32;
          if ( v40 )
            goto LABEL_57;
        }
        v41 = v36 & 0x1FFFFFFFCLL;
        v42 = (v32 + 16);
        v37 = v7 - (v36 & 0xFFFFFFFC);
        v43 = &v33[v41];
        v38 = (v32 + v41 * 8);
        v44 = (v33 + 2);
        v45 = v36 & 0x1FFFFFFFCLL;
        do
        {
          v46 = *(v44 - 1);
          v47 = *v44;
          v45 -= 4;
          v44 += 2;
          *(v42 - 1) = v46;
          *v42 = v47;
          v42 += 2;
        }
        while ( v45 );
        v33 = v43;
        if ( v36 != (v36 & 0x1FFFFFFFCLL) )
        {
LABEL_57:
          do
          {
LABEL_49:
            v48 = *v33++;
            --v37;
            *v38++ = v48;
          }
          while ( v37 > 0 );
        }
        v33 = *v6;
      }
      if ( v33 )
      {
        ___ZdaPv(v33);
        v7 = *(v6 + 12);
      }
      *v6 = v35;
      *(v6 + 8) = v30;
    }
  }
  v49 = *v6;
  *(v6 + 12) = v7 + 1;
  v49[v7] = a2;
  *(a1 + 8) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 101AF58: using guessed type unsigned int switch_table__ZN18ClientInputManager8addInputEP11ClientInput_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5930[12];

//----- (0000000000941470) ----------------------------------------------------
// Alternative name is '_ZN18ClientInputManagerD1Ev'
double __fastcall ClientInputManager::~ClientInputManager(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  void *v4; // x0
  void *v5; // x0

  v1 = *(a1 + 32);
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      if ( v4 )
      {
        ___ZdlPv(v4);
        v1 = *(a1 + 32);
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  *(v1 + 12) = 0;
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v5 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 18) = 0;
  *(a1 + 12) = 0;
  *(a1 + 32) = 0;
  *(a1 + 8) = 0;
  *a1 = 0x3F8000003D4CCCCDLL;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 26) = 257;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  return 0.00781250178;
}
