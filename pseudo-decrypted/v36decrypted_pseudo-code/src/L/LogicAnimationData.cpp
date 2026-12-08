//
// Group: LogicAnimationData
// Total functions: 29
//

//----- (00000000001C5A10) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::destruct(__int64 a1)
{
  void **v1; // x20
  __int64 result; // x0

  v1 = *(a1 + 152);
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  *(a1 + 152) = 0;
  LogicData::destruct(a1);
  String::operator=(a1 + 88, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9867);
  *(a1 + 104) = 0;
  *(a1 + 124) = 0;
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  result = String::operator=(a1 + 136, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9867);
  *(a1 + 152) = 0;
  *(a1 + 112) = -1;
  return result;
}

//----- (0000000000220760) ----------------------------------------------------
void __fastcall LogicAnimationData::addChangeListener(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // x20
  int v5; // w22
  __int64 v6; // x23
  __int64 v7; // x8
  int v9; // w24
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  unsigned __int64 v28; // x8

  v2 = *(a1 + 152);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 152) = v2;
  }
  v5 = *(v2 + 3);
  v6 = v5;
  v7 = v5;
  while ( v7 >= 1 )
  {
    if ( *(*v2 + 8 * v7-- - 8) == a2 )
    {
      Debugger::warning();
      return;
    }
  }
  if ( v5 == *(v2 + 2) )
  {
    v9 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v9 )
    {
      if ( v9 >> 61 )
        v10 = -1;
      else
        v10 = 8LL * v9;
      v11 = ___Znam(v10);
      v12 = *v2;
      v13 = (v5 - 1);
      v14 = v11;
      if ( v5 < 1 )
        goto LABEL_26;
      v15 = v13 + 1;
      if ( (v13 + 1) >= 4 )
      {
        v18 = 8 * v13 + 8;
        if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v5, v17 = v11, !v19) )
        {
          v20 = v15 & 0x1FFFFFFFCLL;
          v21 = (v11 + 16);
          v16 = v5 - (v15 & 0xFFFFFFFC);
          v22 = &v12[v20];
          v17 = (v11 + v20 * 8);
          v23 = (v12 + 2);
          v24 = v15 & 0x1FFFFFFFCLL;
          do
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            v24 -= 4;
            v23 += 2;
            *(v21 - 1) = v25;
            *v21 = v26;
            v21 += 2;
          }
          while ( v24 );
          v12 = v22;
          if ( v15 == (v15 & 0x1FFFFFFFCLL) )
            goto LABEL_25;
        }
      }
      else
      {
        v16 = v5;
        v17 = v11;
      }
      do
      {
        v27 = *v12++;
        --v16;
        *v17++ = v27;
      }
      while ( v16 > 0 );
LABEL_25:
      v12 = *v2;
LABEL_26:
      if ( v12 )
      {
        ___ZdaPv(v12);
        v5 = *(v2 + 3);
        v6 = v5;
      }
      *v2 = v14;
      *(v2 + 2) = v9;
    }
  }
  v28 = *v2;
  *(v2 + 3) = v5 + 1;
  *(v28 + 8 * v6) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000022B0E4) ----------------------------------------------------
void __fastcall LogicAnimationData::setFileName(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 88, a2);
  v4 = *(a1 + 8);
  String::String(v5, "FileName");
  CSVRow::setStringValue(v4, a2, v5, 0);
  String::~String(v5);
}

//----- (000000000029F314) ----------------------------------------------------
void __fastcall LogicAnimationData::setTransitionOutMs(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 124) = a2;
  String::String(v4, "TransitionOutMs");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (00000000003F67B8) ----------------------------------------------------
void __fastcall LogicAnimationData::setStartFrame(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 104) = a2;
  String::String(v4, "StartFrame");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (000000000042B730) ----------------------------------------------------
void __fastcall LogicAnimationData::setSpeed(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 116) = a2;
  String::String(v4, "Speed");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (000000000043B984) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getFaceFreezeFrame(__int64 a1)
{
  return *(a1 + 112);
}

//----- (000000000043E948) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getFileName(__int64 a1)
{
  return a1 + 88;
}

//----- (000000000049CBC0) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getEndFrame(__int64 a1)
{
  return *(a1 + 108);
}

//----- (000000000049D110) ----------------------------------------------------
void __fastcall LogicAnimationData::setFaceFreezeFrame(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 112) = a2;
  String::String(v4, "FaceFreezeFrame");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (0000000000509A80) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::removeChangeListener(__int64 result, __int64 a2)
{
  __int64 *v2; // x11
  __int64 v3; // x10
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v7; // x12
  int v8; // w8
  unsigned __int64 v9; // x11
  __int64 v10; // x10
  _OWORD *v11; // x9
  __int64 v12; // x13
  __int128 v13; // q1
  _QWORD *v14; // x9

  v2 = *(result + 152);
  v3 = *(v2 + 3);
  v4 = v3;
  while ( v4 >= 1 )
  {
    v5 = *v2;
    if ( *(*v2 + 8 * v4-- - 8) == a2 )
    {
      if ( v3 < 1 )
      {
LABEL_9:
        LODWORD(v7) = -1;
      }
      else
      {
        v7 = 0;
        while ( *(v5 + 8 * v7) != a2 )
        {
          if ( v3 == ++v7 )
            goto LABEL_9;
        }
      }
      v8 = v3 - 1 - v7;
      *(v2 + 3) = v3 - 1;
      if ( v3 - 1 > v7 && v8 >= 1 )
      {
        v9 = (v3 - v7 - 2) + 1LL;
        v10 = v5 + 8LL * v7;
        if ( v9 < 4 )
          goto LABEL_16;
        v8 -= v9 & 0xFFFFFFFC;
        v10 += 8 * (v9 & 0x1FFFFFFFCLL);
        v11 = (v5 + 8LL * v7 + 16);
        v12 = v9 & 0x1FFFFFFFCLL;
        do
        {
          v13 = *(v11 + 8);
          v12 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v13;
          v11 += 2;
        }
        while ( v12 );
        if ( v9 != (v9 & 0x1FFFFFFFCLL) )
        {
LABEL_16:
          v14 = (v10 + 8);
          do
          {
            --v8;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v8 > 0 );
        }
      }
      return result;
    }
  }
  return result;
}

//----- (0000000000518DF8) ----------------------------------------------------
void __fastcall LogicAnimationData::setLooping(__int64 a1, char a2)
{
  char v2; // w20
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v2 = a2 & 1;
  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 132) = a2 & 1;
  String::String(v4, "Looping");
  CSVRow::setBooleanValue(v3, v2, v4, 0);
  String::~String(v4);
}

//----- (000000000052E464) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getLooping(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000540BB4) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::valueChanged(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x21

  v2 = *(result + 152);
  if ( v2 && *(v2 + 12) >= 1 )
  {
    v3 = result;
    v5 = 0;
    do
    {
      result = (***(*v2 + 8 * v5))(*(*v2 + 8 * v5), a2);
      v2 = *(v3 + 152);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return result;
}

//----- (0000000000553278) ----------------------------------------------------
void __fastcall LogicAnimationData::setEndFrame(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 108) = a2;
  String::String(v4, "EndFrame");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (0000000000554318) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getStartFrame(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000005686B8) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getAutoFadeMs(__int64 a1)
{
  return *(a1 + 128);
}

//----- (000000000062ECB8) ----------------------------------------------------
void __fastcall LogicAnimationData::setPriority(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v4; // x19
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v2 = a1 + 136;
  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 136, a2);
  v4 = *(a1 + 8);
  String::String(v5, "Priority");
  CSVRow::setStringValue(v4, v2, v5, 0);
  String::~String(v5);
}

//----- (000000000066E470) ----------------------------------------------------
void __fastcall LogicAnimationData::setAutoFadeMs(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 128) = a2;
  String::String(v4, "AutoFadeMs");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (0000000000689A34) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getPriority(__int64 a1)
{
  return a1 + 136;
}

//----- (000000000069A59C) ----------------------------------------------------
void __fastcall LogicAnimationData::createReferences(__int64 a1)
{
  __int64 v2; // x20
  void *Value; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  void *v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  _BYTE v17[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v21[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v24[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v25[16]; // [xsp+88h] [xbp-58h] BYREF
  _BYTE v26[16]; // [xsp+98h] [xbp-48h] BYREF
  _BYTE v27[16]; // [xsp+A8h] [xbp-38h] BYREF
  __int64 v28; // [xsp+B8h] [xbp-28h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  v2 = *(a1 + 8);
  String::String(v27, "FileName");
  Value = CSVRow::getValue(v2, v27, 0);
  String::operator=(a1 + 88, Value);
  String::~String(v27);
  v4 = *(a1 + 8);
  String::String(v26, "StartFrame");
  *(a1 + 104) = CSVRow::getIntegerValue(v4, v26, 0);
  String::~String(v26);
  v5 = *(a1 + 8);
  String::String(v25, "EndFrame");
  *(a1 + 108) = CSVRow::getIntegerValue(v5, v25, 0);
  String::~String(v25);
  v6 = *(a1 + 8);
  String::String(v24, "FaceFreezeFrame");
  LOBYTE(v6) = CSVRow::isEmptyValue(v6, v24, 0);
  String::~String(v24);
  if ( (v6 & 1) == 0 )
  {
    v7 = *(a1 + 8);
    String::String(v23, "FaceFreezeFrame");
    *(a1 + 112) = CSVRow::getIntegerValue(v7, v23, 0);
    String::~String(v23);
  }
  v8 = *(a1 + 8);
  String::String(v22, "Speed");
  *(a1 + 116) = CSVRow::getIntegerValue(v8, v22, 0);
  String::~String(v22);
  v9 = *(a1 + 8);
  String::String(v21, "TransitionInMs");
  *(a1 + 120) = CSVRow::getIntegerValue(v9, v21, 0);
  String::~String(v21);
  v10 = *(a1 + 8);
  String::String(v20, "TransitionOutMs");
  *(a1 + 124) = CSVRow::getIntegerValue(v10, v20, 0);
  String::~String(v20);
  v11 = *(a1 + 8);
  String::String(v19, "AutoFadeMs");
  *(a1 + 128) = CSVRow::getIntegerValue(v11, v19, 0);
  String::~String(v19);
  v12 = *(a1 + 8);
  String::String(v18, "Looping");
  *(a1 + 132) = CSVRow::getBooleanValue(v12, v18, 0);
  String::~String(v18);
  v13 = *(a1 + 8);
  String::String(v17, "Priority");
  v14 = CSVRow::getValue(v13, v17, 0);
  String::operator=(a1 + 136, v14);
  String::~String(v17);
  v15 = *(a1 + 152);
  if ( v15 && *(v15 + 12) >= 1 )
  {
    v16 = 0;
    do
    {
      (***(*v15 + 8 * v16))(*(*v15 + 8 * v16), 0xFFFFFFFFLL);
      v15 = *(a1 + 152);
      ++v16;
    }
    while ( v16 < *(v15 + 12) );
  }
}

//----- (00000000006D8F4C) ----------------------------------------------------
void __fastcall LogicAnimationData::setupRowWithDefaultValues(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v9[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v10[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v11[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+88h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+98h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+A8h] [xbp-38h] BYREF
  __int64 v16; // [xsp+B8h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  CSVRow::setStringValueAt(a1, a2, 0, 0);
  String::String(v15, "FileName");
  CSVRow::setStringValue(a1, a3, v15, 0);
  String::~String(v15);
  String::String(v14, "StartFrame");
  CSVRow::setIntegerValue(a1, -1, v14, 0);
  String::~String(v14);
  String::String(v13, "EndFrame");
  CSVRow::setIntegerValue(a1, -1, v13, 0);
  String::~String(v13);
  String::String(v12, "FaceFreezeFrame");
  CSVRow::setIntegerValue(a1, -1, v12, 0);
  String::~String(v12);
  String::String(v11, "Speed");
  CSVRow::setIntegerValue(a1, 0, v11, 0);
  String::~String(v11);
  String::String(v10, "TransitionInMs");
  CSVRow::setIntegerValue(a1, 0, v10, 0);
  String::~String(v10);
  String::String(v9, "TransitionOutMs");
  CSVRow::setIntegerValue(a1, 0, v9, 0);
  String::~String(v9);
  String::String(v8, "AutoFadeMs");
  CSVRow::setIntegerValue(a1, 0, v8, 0);
  String::~String(v8);
  String::String(v7, "Looping");
  CSVRow::setBooleanValue(a1, 0, v7, 0);
  String::~String(v7);
  String::String(v6, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9867);
  String::String(v5, "Priority");
  CSVRow::setStringValue(a1, v6, v5, 0);
  String::~String(v5);
  String::~String(v6);
}

//----- (00000000006DC044) ----------------------------------------------------
void __fastcall LogicAnimationData::setTransitionInMs(__int64 a1, int a2)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  *(a1 + 120) = a2;
  String::String(v4, "TransitionInMs");
  CSVRow::setIntegerValue(v3, a2, v4, 0);
  String::~String(v4);
}

//----- (00000000007CB240) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getTransitionInMs(__int64 a1)
{
  return *(a1 + 120);
}

//----- (00000000007CECD8) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getTransitionOutMs(__int64 a1)
{
  return *(a1 + 124);
}

//----- (00000000009168E8) ----------------------------------------------------
// Alternative name is '_ZN18LogicAnimationDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicAnimationData::LogicAnimationData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D4F000;
  String::String((a1 + 88));
  String::String((a1 + 136));
  String::operator=(a1 + 88, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9867);
  *(a1 + 104) = 0;
  *(a1 + 124) = 0;
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  result = String::operator=(a1 + 136, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9867);
  *(a1 + 152) = 0;
  *(a1 + 112) = -1;
  return result;
}
// D4F000: using guessed type void (__fastcall *off_D4F000[2])(LogicAnimationData *__hidden this);

//----- (000000000095B1D0) ----------------------------------------------------
__int64 __fastcall LogicAnimationData::getSpeed(__int64 a1)
{
  return *(a1 + 116);
}

//----- (0000000000A213B0) ----------------------------------------------------
void __fastcall LogicAnimationData::~LogicAnimationData(_QWORD *a1)
{
  *a1 = off_D4F000;
  String::~String((a1 + 17));
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D4F000: using guessed type void (__fastcall *off_D4F000[2])(LogicAnimationData *__hidden this);

//----- (0000000000A22004) ----------------------------------------------------
void __fastcall LogicAnimationData::~LogicAnimationData(_QWORD *a1)
{
  *a1 = off_D4F000;
  String::~String((a1 + 17));
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D4F000: using guessed type void (__fastcall *off_D4F000[2])(LogicAnimationData *__hidden this);
