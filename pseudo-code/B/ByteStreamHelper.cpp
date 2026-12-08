//
// Group: ByteStreamHelper
// Total functions: 28
//

//----- (00000000001A2FA8) ----------------------------------------------------
void __fastcall ByteStreamHelper::writeDataReference(__int64 a1, __int64 a2)
{
  int GlobalID; // w20
  unsigned int ClassID; // w21
  unsigned int InstanceID; // w20

  if ( a2 )
  {
    GlobalID = LogicData::getGlobalID(a2);
    ClassID = GlobalID::getClassID(GlobalID);
    InstanceID = GlobalID::getInstanceID(GlobalID);
    BitStream::writePositiveIntMax31(a1, ClassID);
    BitStream::writePositiveIntMax511(a1, InstanceID);
  }
  else
  {
    BitStream::writePositiveIntMax31(a1, 0);
  }
}

//----- (0000000000245BE4) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::encodeLogicLongList(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  unsigned int *v6; // x21
  unsigned int HigherInt; // w0
  unsigned int LowerInt; // w0

  if ( !a2 )
    return (*(*a1 + 128LL))(a1, 0xFFFFFFFFLL);
  result = (*(*a1 + 128LL))(a1, *(a2 + 12));
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(*a2 + 8 * v5);
      HigherInt = LogicLong::getHigherInt(v6);
      (*(*a1 + 128LL))(a1, HigherInt);
      LowerInt = LogicLong::getLowerInt(v6);
      result = (*(*a1 + 128LL))(a1, LowerInt);
      ++v5;
    }
    while ( v5 < *(a2 + 12) );
  }
  return result;
}

//----- (00000000002693E4) ----------------------------------------------------
void __fastcall ByteStreamHelper::decodeIntList(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int v7; // w9
  int *v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x10
  __int64 v11; // x12
  int *v12; // x10
  _DWORD *v13; // x11
  __int64 v14; // x10
  bool v15; // cc
  __int64 v16; // x11
  _OWORD *v17; // x14
  __int128 *v18; // x15
  __int64 v19; // x16
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  int i; // w24
  int v24; // w26
  int *v25; // x8
  int v26; // w0
  int v27; // w22
  int v28; // w27
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  int *v31; // x8
  __int64 v32; // x9
  unsigned __int64 v33; // x23
  __int64 v34; // x11
  int *v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x9
  __int64 v38; // x10
  _OWORD *v39; // x13
  __int128 *v40; // x14
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  int v44; // t1

  v4 = (*(*a1 + 248LL))(a1);
  if ( *(a2 + 8) >= v4 )
    goto LABEL_17;
  if ( v4 >> 62 )
    v5 = -1;
  else
    v5 = 4LL * v4;
  v6 = ___Znam(v5);
  v7 = *(a2 + 12);
  v8 = *a2;
  v9 = v6;
  v10 = (v7 - 1);
  if ( v7 >= 1 )
  {
    v11 = v10 + 1;
    if ( (v10 + 1) >= 8 )
    {
      v14 = 4 * v10 + 4;
      if ( v6 >= v8 + v14 || (v15 = v6 + v14 > v8, v12 = *a2, v13 = v6, !v15) )
      {
        v16 = v11 & 0x1FFFFFFF8LL;
        v17 = (v6 + 16);
        v7 -= v11 & 0xFFFFFFF8;
        v12 = &v8[v16];
        v13 = (v6 + v16 * 4);
        v18 = (v8 + 4);
        v19 = v11 & 0x1FFFFFFF8LL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 8;
          v18 += 2;
          *(v17 - 1) = v20;
          *v17 = v21;
          v17 += 2;
        }
        while ( v19 );
        if ( v11 == (v11 & 0x1FFFFFFF8LL) )
          goto LABEL_14;
      }
    }
    else
    {
      v12 = *a2;
      v13 = v6;
    }
    do
    {
      v22 = *v12++;
      --v7;
      *v13++ = v22;
    }
    while ( v7 > 0 );
  }
LABEL_14:
  if ( v8 )
    ___ZdaPv(v8);
  *a2 = v9;
  *(a2 + 8) = v4;
LABEL_17:
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v26 = (*(*a1 + 248LL))(a1);
      v24 = *(a2 + 12);
      v27 = v26;
      if ( v24 != *(a2 + 8) )
        goto LABEL_20;
      v28 = 2 * v24 ? 2 * v24 : 5;
      if ( v24 >= v28 )
        goto LABEL_20;
      if ( v28 >> 62 )
        v29 = -1;
      else
        v29 = 4LL * v28;
      v30 = ___Znam(v29);
      v31 = *a2;
      v32 = (v24 - 1);
      v33 = v30;
      if ( v24 >= 1 )
      {
        v34 = v32 + 1;
        if ( (v32 + 1) >= 8 )
        {
          v37 = v32;
          if ( v30 >= &v31[v37 + 1] || (v15 = v30 + v37 * 4 + 4 > v31, v35 = *a2, v36 = v30, !v15) )
          {
            v38 = v34 & 0x1FFFFFFF8LL;
            v39 = (v30 + 16);
            v24 -= v34 & 0xFFFFFFF8;
            v35 = &v31[v38];
            v36 = (v30 + v38 * 4);
            v40 = (v31 + 4);
            v41 = v34 & 0x1FFFFFFF8LL;
            do
            {
              v42 = *(v40 - 1);
              v43 = *v40;
              v41 -= 8;
              v40 += 2;
              *(v39 - 1) = v42;
              *v39 = v43;
              v39 += 2;
            }
            while ( v41 );
            if ( v34 == (v34 & 0x1FFFFFFF8LL) )
              goto LABEL_38;
          }
        }
        else
        {
          v35 = *a2;
          v36 = v30;
        }
        do
        {
          v44 = *v35++;
          --v24;
          *v36++ = v44;
        }
        while ( v24 > 0 );
      }
LABEL_38:
      if ( v31 )
        ___ZdaPv(v31);
      v24 = *(a2 + 12);
      *a2 = v33;
      *(a2 + 8) = v28;
LABEL_20:
      v25 = *a2;
      *(a2 + 12) = v24 + 1;
      v25[v24] = v27;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002BB884) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readDataReference(__int64 a1, int a2)
{
  int PositiveIntMax31; // w0
  int v5; // w20
  int PositiveIntMax511; // w0
  unsigned int GlobalID; // w0

  PositiveIntMax31 = BitStream::readPositiveIntMax31(a1);
  if ( !PositiveIntMax31 )
    return 0;
  v5 = PositiveIntMax31;
  PositiveIntMax511 = BitStream::readPositiveIntMax511(a1);
  GlobalID = GlobalID::createGlobalID(v5, PositiveIntMax511);
  return LogicDataTables::getDataById(GlobalID, a2);
}

//----- (00000000003A5DEC) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::writeDataReference(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x19
  int GlobalID; // w20
  unsigned int ClassID; // w21
  unsigned int InstanceID; // w20
  __int64 v6; // x8

  v2 = a1;
  if ( a2 )
  {
    GlobalID = LogicData::getGlobalID(a2);
    ClassID = GlobalID::getClassID(GlobalID);
    InstanceID = GlobalID::getInstanceID(GlobalID);
    (*(*v2 + 128LL))(v2, ClassID);
    v6 = *v2;
    a1 = v2;
    a2 = InstanceID;
  }
  else
  {
    v6 = *a1;
  }
  return (*(v6 + 128))(a1, a2);
}

//----- (00000000003E4E78) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::encodeLogicLong(__int64 a1, unsigned int *a2)
{
  unsigned int HigherInt; // w0
  __int64 LowerInt; // x1

  HigherInt = LogicLong::getHigherInt(a2);
  (*(*a1 + 128LL))(a1, HigherInt);
  LowerInt = LogicLong::getLowerInt(a2);
  return (*(*a1 + 128LL))(a1, LowerInt);
}

//----- (000000000043760C) ----------------------------------------------------
void __fastcall ByteStreamHelper::decompress(__int64 a1, __int64 a2)
{
  int v4; // w21
  int v5; // w0
  int v6; // w22
  int i; // w24
  char v8; // w1
  int v9; // w25
  unsigned int v10; // w0
  unsigned int v11; // w23

  v4 = (*(*a1 + 248LL))(a1);
  v5 = (*(*a1 + 216LL))(a1);
  if ( v5 >= 1 )
  {
    v6 = v5;
    for ( i = 0; i < v6; ++i )
    {
      v8 = (*(*a1 + 312LL))(a1);
      if ( (~v8 & 0xC0) != 0 )
      {
        (*(*a2 + 112LL))(a2);
      }
      else
      {
        v9 = v8 & 0x3F;
        v10 = (*(*a1 + 312LL))(a1);
        ++i;
        if ( v9 )
        {
          v11 = v10;
          do
          {
            (*(*a2 + 112LL))(a2, v11);
            --v9;
          }
          while ( v9 );
        }
      }
    }
  }
  if ( ByteStream::getLength(a2) != v4 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12225);
}

//----- (0000000000469A10) ----------------------------------------------------
void __fastcall ByteStreamHelper::writeGlobalID(__int64 a1, int a2)
{
  unsigned int ClassID; // w21
  signed int InstanceID; // w20

  if ( a2 )
  {
    ClassID = GlobalID::getClassID(a2);
    InstanceID = GlobalID::getInstanceID(a2);
    BitStream::writePositiveIntMax31(a1, ClassID);
    BitStream::writePositiveVIntMax65535(a1, InstanceID);
  }
  else
  {
    BitStream::writePositiveIntMax31(a1, 0);
  }
}

//----- (000000000046A29C) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readLogicLong(__int64 a1)
{
  __int64 v2; // x20

  if ( ((*(*a1 + 208LL))(a1) & 1) == 0 )
    return 0;
  v2 = ___Znwm(8u);
  LogicLong::LogicLong(v2);
  *v2 = (*(*a1 + 248LL))(a1);
  *(v2 + 4) = (*(*a1 + 248LL))(a1);
  return v2;
}

//----- (00000000005207E4) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::decodeLogicLongList(__int64 a1, int a2)
{
  int v4; // w0
  int v5; // w20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x24
  unsigned int v10; // w26
  __int64 v11; // x25
  int v12; // w28
  void *v13; // x23
  int v14; // w27
  __int64 v15; // x22
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 *v21; // x8
  _QWORD *v22; // x9
  __int64 v23; // t1
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  int v31; // [xsp+0h] [xbp-80h]
  int v32; // [xsp+8h] [xbp-78h]
  unsigned __int64 v33; // [xsp+10h] [xbp-70h]
  _QWORD v34[3]; // [xsp+18h] [xbp-68h] BYREF

  v34[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a1 + 248LL))(a1);
  if ( v4 == -1 )
    return 0;
  v5 = v4;
  if ( a2 >= 1 && v4 > a2 )
  {
    String::format(v34, "Error in decoding array: size %d > %d", v31, v32);
    Debugger::error(v34);
    String::~String(v34);
    return 0;
  }
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  *(v6 + 8) = 0;
  *(v6 + 8) = v5;
  if ( v5 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v5;
  v8 = ___Znam(v7);
  *v6 = v8;
  if ( v5 >= 1 )
  {
    v9 = v8;
    v10 = 0;
    v11 = v8;
    v12 = v5;
    v33 = v8;
    while ( 1 )
    {
      v15 = ___Znwm(8u);
      LogicLong::LogicLong(v15);
      *v15 = (*(*a1 + 248LL))(a1);
      *(v15 + 4) = (*(*a1 + 248LL))(a1);
      if ( v10 == v12 )
      {
        v14 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 < v14 )
          break;
      }
      v13 = v9;
      v14 = v12;
LABEL_12:
      *(v11 + 8LL * v10++) = v15;
      v9 = v13;
      v12 = v14;
      *(v6 + 12) = v10;
      if ( v10 == v5 )
        return v6;
    }
    if ( v14 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v14;
    v17 = ___Znam(v16);
    v18 = (v12 - 1);
    v13 = v17;
    if ( v12 < 1 )
    {
LABEL_28:
      if ( v11 )
        ___ZdaPv(v9);
      v11 = v13;
      *v6 = v13;
      *(v6 + 8) = v14;
      v33 = v13;
      goto LABEL_12;
    }
    v19 = v18 + 1;
    if ( (v18 + 1) >= 4 && ((v20 = 8 * v18, v17 >= v11 + v20 + 8) || v33 >= v17 + v20 + 8) )
    {
      v24 = 8 * (v19 & 0x1FFFFFFFCLL);
      v25 = (v17 + 16);
      v12 -= v19 & 0xFFFFFFFC;
      v21 = (v11 + v24);
      v22 = (v17 + v24);
      v26 = (v11 + 16);
      v27 = v19 & 0x1FFFFFFFCLL;
      do
      {
        v28 = *(v26 - 1);
        v29 = *v26;
        v27 -= 4;
        v26 += 2;
        *(v25 - 1) = v28;
        *v25 = v29;
        v25 += 2;
      }
      while ( v27 );
      if ( v19 == (v19 & 0x1FFFFFFFCLL) )
        goto LABEL_27;
    }
    else
    {
      v21 = v11;
      v22 = v17;
    }
    do
    {
      v23 = *v21++;
      --v12;
      *v22++ = v23;
    }
    while ( v12 > 0 );
LABEL_27:
    v9 = *v6;
    v11 = *v6;
    goto LABEL_28;
  }
  return v6;
}
// 520854: variable 'v31' is possibly undefined
// 520854: variable 'v32' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000573A70) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readConstantSizeIntArray(__int64 result, _DWORD *a2, int a3)
{
  __int64 v4; // x20
  __int64 v5; // x21

  if ( a3 >= 1 )
  {
    v4 = result;
    v5 = a3;
    do
    {
      result = (*(*v4 + 248LL))(v4);
      --v5;
      *a2++ = result;
    }
    while ( v5 );
  }
  return result;
}

//----- (00000000005C4C5C) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::writeLogicLong(__int64 a1, unsigned int *a2)
{
  void (__fastcall *v3)(__int64, __int64); // x2
  unsigned int *v4; // x20

  v3 = *(*a1 + 64LL);
  if ( a2 )
  {
    v4 = a2;
    v3(a1, 1);
    (*(*a1 + 128LL))(a1, *v4);
    a2 = v4[1];
    v3 = *(*a1 + 128LL);
  }
  return (v3)(a1, a2);
}

//----- (00000000005E39D0) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readGlobalID(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w1

  result = (*(*a1 + 248LL))(a1);
  if ( result )
  {
    v3 = result;
    v4 = (*(*a1 + 248LL))(a1);
    return GlobalID::createGlobalID(v3, v4);
  }
  return result;
}

//----- (0000000000613CEC) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readGlobalID(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int PositiveVIntMax65535; // w1

  result = BitStream::readPositiveIntMax31(a1);
  if ( result )
  {
    v3 = result;
    PositiveVIntMax65535 = BitStream::readPositiveVIntMax65535(a1);
    return GlobalID::createGlobalID(v3, PositiveVIntMax65535);
  }
  return result;
}

//----- (000000000061F544) ----------------------------------------------------
void __fastcall ByteStreamHelper::writeObjectRunningId(__int64 a1, int a2)
{
  signed int InstanceID; // w1

  InstanceID = GlobalID::getInstanceID(a2);
  BitStream::writePositiveVIntMax65535(a1, InstanceID);
}

//----- (0000000000653624) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readDataReference(__int64 a1)
{
  LogicDataTables *GlobalID; // x0
  int v3; // w1
  unsigned int v4; // w20
  int v5; // w0
  int v6; // w2

  GlobalID = (*(*a1 + 248LL))(a1);
  if ( GlobalID )
  {
    v4 = GlobalID;
    v5 = (*(*a1 + 248LL))(a1);
    GlobalID = GlobalID::createGlobalID(v4, v5, v6);
  }
  return LogicDataTables::getDataById(GlobalID, v3);
}
// 653660: variable 'v6' is possibly undefined
// 65366C: variable 'v3' is possibly undefined
// 19CE5C: using guessed type _QWORD GlobalID::createGlobalID(GlobalID *__hidden this, int, int);
// 45F5E8: using guessed type _QWORD LogicDataTables::getDataById(LogicDataTables *__hidden this, int);

//----- (0000000000654378) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::encodeIntList(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 i; // x22

  v2 = *(a2 + 12);
  result = (*(*a1 + 128LL))(a1, v2);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
      result = (*(*a1 + 128LL))(a1, *(*a2 + 4 * i));
  }
  return result;
}

//----- (00000000006641C4) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::decodeLogicLong(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0

  *a2 = (*(*a1 + 248LL))(a1);
  result = (*(*a1 + 248LL))(a1);
  a2[1] = result;
  return result;
}

//----- (000000000066EC14) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readBattlePlayerMap(__int64 a1)
{
  __int64 v2; // x20

  if ( ((*(*a1 + 208LL))(a1) & 1) == 0 )
    return 0;
  v2 = ___Znwm(0x50u);
  LogicBattlePlayerMap::LogicBattlePlayerMap(v2);
  LogicBattlePlayerMap::decode(v2, a1);
  return v2;
}

//----- (000000000068D850) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::writeConstantSizeIntArray(__int64 result, unsigned int *a2, int a3)
{
  __int64 v4; // x20
  __int64 v5; // x21
  unsigned int v6; // t1

  if ( a3 >= 1 )
  {
    v4 = result;
    v5 = a3;
    do
    {
      v6 = *a2++;
      result = (*(*v4 + 128LL))(v4, v6);
      --v5;
    }
    while ( v5 );
  }
  return result;
}

//----- (00000000006ABAD8) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::writeGlobalID(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x19
  int v3; // w20
  unsigned int ClassID; // w21
  unsigned int InstanceID; // w20
  __int64 v6; // x8

  v2 = a1;
  if ( a2 )
  {
    v3 = a2;
    ClassID = GlobalID::getClassID(a2);
    InstanceID = GlobalID::getInstanceID(v3);
    (*(*v2 + 128LL))(v2, ClassID);
    v6 = *v2;
    a1 = v2;
    a2 = InstanceID;
  }
  else
  {
    v6 = *a1;
  }
  return (*(v6 + 128))(a1, a2);
}

//----- (00000000006D781C) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readObjectRunningId(__int64 a1, int a2)
{
  int PositiveVIntMax65535; // w1

  PositiveVIntMax65535 = BitStream::readPositiveVIntMax65535(a1);
  return GlobalID::createGlobalID(a2, PositiveVIntMax65535);
}

//----- (00000000006D88B8) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readIntList(__int64 a1, int a2)
{
  int v4; // w0
  int v5; // w24
  __int64 v6; // x19
  __int64 v7; // x0
  void *v8; // x22
  int v9; // w21
  int v10; // w26
  __int64 v11; // x28
  int v12; // w25
  void *v13; // x24
  int v14; // w27
  int v15; // w23
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x8
  int *v21; // x8
  _DWORD *v22; // x9
  int v23; // t1
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  int v31; // [xsp+0h] [xbp-80h]
  int v32; // [xsp+8h] [xbp-78h]
  unsigned __int64 v33; // [xsp+8h] [xbp-78h]
  int v34; // [xsp+10h] [xbp-70h]
  _QWORD v35[3]; // [xsp+18h] [xbp-68h] BYREF

  v35[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a1 + 248LL))(a1);
  if ( v4 < 0 )
    return 0;
  v5 = v4;
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  *(v6 + 8) = 0;
  *(v6 + 8) = v5;
  v7 = ___Znam(4LL * v5);
  v8 = v7;
  *v6 = v7;
  if ( a2 < 1 || v5 <= a2 )
  {
    if ( v5 < 1 )
      return v6;
    v33 = v7;
    v9 = 0;
    v10 = 0;
    v11 = v7;
    v12 = v5;
    v34 = v5;
    while ( 1 )
    {
      v15 = (*(*a1 + 248LL))(a1);
      if ( v9 == v12 )
      {
        if ( 2 * v12 )
          v14 = 2 * v12;
        else
          v14 = 5;
        if ( v12 < v14 )
        {
          if ( v14 >> 62 )
            v16 = -1;
          else
            v16 = 4LL * v14;
          v17 = ___Znam(v16);
          v18 = (v12 - 1);
          v13 = v17;
          if ( v12 >= 1 )
          {
            v19 = v18 + 1;
            if ( (v18 + 1) < 8 || (v20 = 4 * v18, v17 < v11 + v20 + 4) && v33 < v17 + v20 + 4 )
            {
              v21 = v11;
              v22 = v17;
              goto LABEL_23;
            }
            v24 = 4 * (v19 & 0x1FFFFFFF8LL);
            v25 = (v17 + 16);
            v12 -= v19 & 0xFFFFFFF8;
            v21 = (v11 + v24);
            v22 = (v17 + v24);
            v26 = (v11 + 16);
            v27 = v19 & 0x1FFFFFFF8LL;
            do
            {
              v28 = *(v26 - 1);
              v29 = *v26;
              v27 -= 8;
              v26 += 2;
              *(v25 - 1) = v28;
              *v25 = v29;
              v25 += 2;
            }
            while ( v27 );
            if ( v19 != (v19 & 0x1FFFFFFF8LL) )
            {
              do
              {
LABEL_23:
                v23 = *v21++;
                --v12;
                *v22++ = v23;
              }
              while ( v12 > 0 );
            }
          }
          if ( v11 )
            ___ZdaPv(v8);
          v9 = *(v6 + 12);
          v11 = v13;
          *v6 = v13;
          *(v6 + 8) = v14;
          v33 = v13;
          goto LABEL_9;
        }
        v13 = v8;
        v14 = v12;
        v9 = v12;
      }
      else
      {
        v13 = v8;
        v14 = v12;
      }
LABEL_9:
      ++v10;
      *(v11 + 4LL * v9++) = v15;
      v8 = v13;
      v12 = v14;
      *(v6 + 12) = v9;
      if ( v10 == v34 )
        return v6;
    }
  }
  String::format(v35, "Error in decoding int array: array size (%d) > allowed max size (%d)", v31, v32);
  Debugger::error(v35);
  String::~String(v35);
  return v6;
}
// 6D8948: variable 'v31' is possibly undefined
// 6D8948: variable 'v32' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006FE9D8) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readDataReference(__int64 a1)
{
  int PositiveIntMax31; // w0
  int v3; // w19
  int PositiveIntMax511; // w0
  unsigned int GlobalID; // w0

  PositiveIntMax31 = BitStream::readPositiveIntMax31(a1);
  if ( !PositiveIntMax31 )
    return 0;
  v3 = PositiveIntMax31;
  PositiveIntMax511 = BitStream::readPositiveIntMax511(a1);
  GlobalID = GlobalID::createGlobalID(v3, PositiveIntMax511);
  return LogicDataTables::getDataById(GlobalID);
}

//----- (00000000008688D0) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::writeBattlePlayerMap(_QWORD *a1, __int64 a2)
{
  __int64 (__fastcall *v3)(_QWORD *); // x2

  v3 = *(*a1 + 64LL);
  if ( !a2 )
    return v3(a1);
  (v3)(a1, 1);
  return LogicBattlePlayerMap::encode(a2, a1);
}

//----- (00000000008BDF6C) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::writeIntList(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  if ( !a2 )
    return (*(*a1 + 128LL))(a1, 0xFFFFFFFFLL);
  result = (*(*a1 + 128LL))(a1, *(a2 + 12));
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = (*(*a1 + 128LL))(a1, *(*a2 + 4 * v5++));
    while ( v5 < *(a2 + 12) );
  }
  return result;
}

//----- (000000000090BF1C) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::readDataReference(__int64 a1, int a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w0
  unsigned int GlobalID; // w0

  v4 = (*(*a1 + 248LL))(a1);
  if ( !v4 )
    return 0;
  v5 = v4;
  v6 = (*(*a1 + 248LL))(a1);
  GlobalID = GlobalID::createGlobalID(v5, v6);
  return LogicDataTables::getDataById(GlobalID, a2);
}

//----- (000000000093C13C) ----------------------------------------------------
__int64 __fastcall ByteStreamHelper::compress(__int64 a1, __int64 a2)
{
  unsigned int Length; // w0
  int Offset; // w20
  int v6; // w21
  __int64 v7; // x24
  unsigned __int8 *v8; // x0
  unsigned __int8 *v9; // x23
  unsigned int v10; // w22
  char v11; // w8
  unsigned int v12; // w25
  int v13; // w22

  Length = ByteStream::getLength(a1);
  (*(*a2 + 128LL))(a2, Length);
  Offset = ByteStream::getOffset(a2);
  (*(*a2 + 72LL))(a2, 0);
  v6 = ByteStream::getOffset(a2);
  LODWORD(v7) = ByteStream::getLength(a1);
  ByteStream::getByteArray();
  if ( v7 < 1 )
    goto LABEL_19;
  v9 = v8;
  v10 = 0;
  v11 = 0;
  v7 = v7;
  do
  {
    v12 = *v9;
    if ( !v11 )
      goto LABEL_5;
    if ( v11 > 62 || v12 != v10 )
    {
      if ( v11 > 1 || v10 >= 0xC0u )
        (*(*a2 + 112LL))(a2, *&v11 | 0xFFFFFFC0);
      (*(*a2 + 112LL))(a2, v10);
LABEL_5:
      v11 = 1;
      v10 = v12;
      goto LABEL_6;
    }
    ++v11;
LABEL_6:
    --v7;
    ++v9;
  }
  while ( v7 );
  if ( v11 > 0 )
  {
    if ( v11 != 1 || v10 >= 0xC0u )
      (*(*a2 + 112LL))(a2, *&v11 | 0xFFFFFFC0);
    (*(*a2 + 112LL))(a2, v10);
  }
LABEL_19:
  v13 = ByteStream::getOffset(a2);
  ByteStream::setOffset(a2, Offset, 0);
  (*(*a2 + 72LL))(a2, (v13 - v6));
  return ByteStream::setOffset(a2, v13, 0);
}
// 93C1BC: variable 'v8' is possibly undefined
