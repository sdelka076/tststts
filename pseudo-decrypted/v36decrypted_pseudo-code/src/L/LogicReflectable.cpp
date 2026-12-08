//
// Group: LogicReflectable
// Total functions: 12
//

//----- (00000000001BD298) ----------------------------------------------------
__int64 __fastcall LogicReflectable::getChecksum(__int64 a1)
{
  _BYTE v3[24]; // [xsp+8h] [xbp-28h] BYREF

  ChecksumEncoder::ChecksumEncoder(v3);
  (*(*a1 + 112LL))(a1, v3);
  LODWORD(a1) = ChecksumEncoder::getCheckSum(v3);
  ChecksumEncoder::destruct(v3);
  return a1;
}

//----- (000000000024832C) ----------------------------------------------------
__int64 __fastcall LogicReflectable::save(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2, 32);
  (*(*a1 + 96LL))(a1, v2);
  return v2;
}

//----- (00000000003F3EBC) ----------------------------------------------------
_QWORD *__fastcall LogicReflectable::toJSONString(__int64 a1)
{
  unsigned int v2; // w0
  __int64 *v3; // x2
  int v4; // w20
  _QWORD *JSONString; // x19
  __int64 v6; // x9
  char *v7; // x20
  __int64 v8; // x22
  char *v9; // x23
  void (__fastcall **v11)(LogicJSONOutReflector *__hidden); // [xsp+0h] [xbp-A0h] BYREF
  void *v12; // [xsp+8h] [xbp-98h]
  void *v13; // [xsp+18h] [xbp-88h]
  __int64 v14; // [xsp+20h] [xbp-80h]
  void (__fastcall **v15)(LogicJSONObject *__hidden); // [xsp+48h] [xbp-58h] BYREF
  void *v16; // [xsp+50h] [xbp-50h]
  void *v17; // [xsp+60h] [xbp-40h]
  __int64 v18; // [xsp+68h] [xbp-38h]

  LogicJSONObject::LogicJSONObject(&v15);
  LogicJSONOutReflector::LogicJSONOutReflector(&v11, &v15);
  v2 = (*(*a1 + 32LL))(a1);
  if ( dword_11EEA94 >= 8 )
    v3 = qword_11EEA98;
  else
    v3 = &qword_11EEA98;
  v4 = (v11[6])(&v11, v2, v3, 0);
  if ( v4 >= (*(*a1 + 32LL))(a1) )
    (*(*a1 + 40LL))(a1, &v11);
  else
    (*(*a1 + 48LL))(a1, &v11, v4);
  LogicJSONOutReflector::destruct(&v11);
  v11 = off_D62038;
  if ( v13 )
    ___ZdaPv(v13);
  v13 = 0;
  v14 = 0;
  if ( v12 )
    ___ZdaPv(v12);
  JSONString = LogicJSONParser::createJSONString(&v15, 2048);
  LogicJSONObject::destruct(&v15);
  v15 = off_D2A4F0;
  if ( v17 )
  {
    v7 = v17 - 8;
    v6 = *(v17 - 1);
    if ( v6 )
    {
      v8 = 16 * v6;
      v9 = v17 - 16;
      do
      {
        String::~String(&v9[v8]);
        v8 -= 16;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  v17 = 0;
  v18 = 0;
  if ( v16 )
    ___ZdaPv(v16);
  return JSONString;
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);
// D62038: using guessed type void (__fastcall *off_D62038[2])(LogicJSONOutReflector *__hidden this);
// 11EEA94: using guessed type int dword_11EEA94;
// 11EEA98: using guessed type __int64 qword_11EEA98;

//----- (0000000000510FC8) ----------------------------------------------------
_QWORD *__fastcall LogicReflectable::toFormattedJSONString(__int64 a1)
{
  unsigned int v2; // w0
  __int64 *v3; // x2
  int v4; // w20
  _QWORD *FormattedJSONString; // x19
  __int64 v6; // x9
  char *v7; // x20
  __int64 v8; // x22
  char *v9; // x23
  void (__fastcall **v11)(LogicJSONOutReflector *__hidden); // [xsp+0h] [xbp-A0h] BYREF
  void *v12; // [xsp+8h] [xbp-98h]
  void *v13; // [xsp+18h] [xbp-88h]
  __int64 v14; // [xsp+20h] [xbp-80h]
  void (__fastcall **v15)(LogicJSONObject *__hidden); // [xsp+48h] [xbp-58h] BYREF
  void *v16; // [xsp+50h] [xbp-50h]
  void *v17; // [xsp+60h] [xbp-40h]
  __int64 v18; // [xsp+68h] [xbp-38h]

  LogicJSONObject::LogicJSONObject(&v15);
  LogicJSONOutReflector::LogicJSONOutReflector(&v11, &v15);
  v2 = (*(*a1 + 32LL))(a1);
  if ( dword_11EEA94 >= 8 )
    v3 = qword_11EEA98;
  else
    v3 = &qword_11EEA98;
  v4 = (v11[6])(&v11, v2, v3, 0);
  if ( v4 >= (*(*a1 + 32LL))(a1) )
    (*(*a1 + 40LL))(a1, &v11);
  else
    (*(*a1 + 48LL))(a1, &v11, v4);
  LogicJSONOutReflector::destruct(&v11);
  v11 = off_D62038;
  if ( v13 )
    ___ZdaPv(v13);
  v13 = 0;
  v14 = 0;
  if ( v12 )
    ___ZdaPv(v12);
  FormattedJSONString = LogicJSONParser::createFormattedJSONString(&v15, 2048);
  LogicJSONObject::destruct(&v15);
  v15 = off_D2A4F0;
  if ( v17 )
  {
    v7 = v17 - 8;
    v6 = *(v17 - 1);
    if ( v6 )
    {
      v8 = 16 * v6;
      v9 = v17 - 16;
      do
      {
        String::~String(&v9[v8]);
        v8 -= 16;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  v17 = 0;
  v18 = 0;
  if ( v16 )
    ___ZdaPv(v16);
  return FormattedJSONString;
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);
// D62038: using guessed type void (__fastcall *off_D62038[2])(LogicJSONOutReflector *__hidden this);
// 11EEA94: using guessed type int dword_11EEA94;
// 11EEA98: using guessed type __int64 qword_11EEA98;

//----- (00000000005308BC) ----------------------------------------------------
void *LogicReflectable::getReflectableName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'LogicReflectable::getReflectableName(LogicReflectable const*)::noName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'LogicReflectable::getReflectableName(LogicReflectable const*)::noName) )
  {
    String::String(
      &LogicReflectable::getReflectableName(LogicReflectable const*)::noName,
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12916);
    ____cxa_atexit(
      String::~String,
      &LogicReflectable::getReflectableName(LogicReflectable const*)::noName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'LogicReflectable::getReflectableName(LogicReflectable const*)::noName);
  }
  return &LogicReflectable::getReflectableName(LogicReflectable const*)::noName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F3678: using guessed type char `guard variable for'LogicReflectable::getReflectableName(LogicReflectable const*)::noName;

//----- (00000000005CE86C) ----------------------------------------------------
void __fastcall LogicReflectable::save(__int64 a1, __int64 a2)
{
  unsigned int v3; // w0
  __int64 *v4; // x2
  int v5; // w20
  void (__fastcall **v6)(LogicJSONOutReflector *__hidden); // [xsp+8h] [xbp-58h] BYREF
  void *v7; // [xsp+10h] [xbp-50h]
  void *v8; // [xsp+20h] [xbp-40h]
  __int64 v9; // [xsp+28h] [xbp-38h]

  LogicJSONOutReflector::LogicJSONOutReflector(&v6, a2);
  v3 = (*(*a1 + 32LL))(a1);
  if ( dword_11EEA94 >= 8 )
    v4 = qword_11EEA98;
  else
    v4 = &qword_11EEA98;
  v5 = (v6[6])(&v6, v3, v4, 0);
  if ( v5 >= (*(*a1 + 32LL))(a1) )
    (*(*a1 + 40LL))(a1, &v6);
  else
    (*(*a1 + 48LL))(a1, &v6, v5);
  LogicJSONOutReflector::destruct(&v6);
  v6 = off_D62038;
  if ( v8 )
    ___ZdaPv(v8);
  v8 = 0;
  v9 = 0;
  if ( v7 )
    ___ZdaPv(v7);
}
// D62038: using guessed type void (__fastcall *off_D62038[2])(LogicJSONOutReflector *__hidden this);
// 11EEA94: using guessed type int dword_11EEA94;
// 11EEA98: using guessed type __int64 qword_11EEA98;

//----- (00000000005DAA3C) ----------------------------------------------------
__int64 __fastcall LogicReflectable::encode(__int64 a1, __int64 a2)
{
  unsigned int v3; // w0
  __int64 *v4; // x2
  int v5; // w20
  _QWORD v7[2]; // [xsp+0h] [xbp-20h] BYREF

  LogicRawOutReflector::LogicRawOutReflector(v7, a2);
  v3 = (*(*a1 + 32LL))(a1);
  if ( dword_11EEA94 >= 8 )
    v4 = qword_11EEA98;
  else
    v4 = &qword_11EEA98;
  v5 = (*(v7[0] + 48LL))(v7, v3, v4, 0);
  if ( v5 >= (*(*a1 + 32LL))(a1) )
    (*(*a1 + 40LL))(a1, v7);
  else
    (*(*a1 + 48LL))(a1, v7, v5);
  return LogicRawOutReflector::destruct(v7);
}
// 11EEA94: using guessed type int dword_11EEA94;
// 11EEA98: using guessed type __int64 qword_11EEA98;

//----- (00000000006FCAD0) ----------------------------------------------------
void __fastcall LogicReflectable::load(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // w0
  __int64 *v6; // x2
  int v7; // w20
  _QWORD v8[2]; // [xsp+8h] [xbp-98h] BYREF
  void *v9; // [xsp+18h] [xbp-88h]
  void *v10; // [xsp+28h] [xbp-78h]
  __int64 v11; // [xsp+30h] [xbp-70h]
  void *v12; // [xsp+38h] [xbp-68h]
  __int64 v13; // [xsp+40h] [xbp-60h]
  void *v14; // [xsp+48h] [xbp-58h]
  __int64 v15; // [xsp+50h] [xbp-50h]
  void *v16; // [xsp+58h] [xbp-48h]
  __int64 v17; // [xsp+60h] [xbp-40h]
  void *v18; // [xsp+68h] [xbp-38h]
  __int64 v19; // [xsp+70h] [xbp-30h]

  LogicJSONInReflector::LogicJSONInReflector(v8, a2);
  if ( a3 )
    LogicJSONInReflector::setReflectableIdMap(v8, a3);
  v5 = (*(*a1 + 32LL))(a1);
  if ( dword_11EEA94 >= 8 )
    v6 = qword_11EEA98;
  else
    v6 = &qword_11EEA98;
  v7 = (*(v8[0] + 48LL))(v8, v5, v6, 0);
  if ( v7 >= (*(*a1 + 32LL))(a1) )
    (*(*a1 + 40LL))(a1, v8);
  else
    (*(*a1 + 48LL))(a1, v8, v7);
  LogicJSONInReflector::destruct(v8);
  v8[0] = off_D69240;
  if ( v18 )
    ___ZdaPv(v18);
  v18 = 0;
  v19 = 0;
  if ( v16 )
    ___ZdaPv(v16);
  v16 = 0;
  v17 = 0;
  if ( v14 )
    ___ZdaPv(v14);
  v14 = 0;
  v15 = 0;
  if ( v12 )
    ___ZdaPv(v12);
  v12 = 0;
  v13 = 0;
  if ( v10 )
    ___ZdaPv(v10);
  v10 = 0;
  v11 = 0;
  if ( v9 )
    ___ZdaPv(v9);
}
// D69240: using guessed type void (__fastcall *off_D69240[2])(LogicJSONInReflector *__hidden this);
// 11EEA94: using guessed type int dword_11EEA94;
// 11EEA98: using guessed type __int64 qword_11EEA98;

//----- (0000000000722698) ----------------------------------------------------
__int64 __fastcall LogicReflectable::copyValuesFrom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  _QWORD v13[9]; // [xsp+0h] [xbp-90h] BYREF
  std::__shared_weak_count *v14; // [xsp+48h] [xbp-48h]
  unsigned __int64 *v15; // [xsp+58h] [xbp-38h]

  ByteStream::ByteStream(v13, 512);
  (*(*a2 + 112LL))(a2, v13);
  ByteStream::resetOffset(v13);
  (*(*a1 + 120LL))(a1, v13, a3);
  result = ByteStream::destruct(v13);
  v7 = v15;
  v13[7] = off_D78020;
  v13[0] = off_D5C468;
  if ( !v15 )
    goto LABEL_5;
  v8 = v15 + 1;
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    v10 = v14;
    if ( !v14 )
      return result;
  }
  else
  {
LABEL_5:
    v10 = v14;
    if ( !v14 )
      return result;
  }
  v11 = (v10 + 8);
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
  return result;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000090AC54) ----------------------------------------------------
void __fastcall LogicReflectable::decode(__int64 a1, __int64 a2, __int64 a3)
{
  long double v5; // q0
  unsigned int v6; // w0
  __int64 *v7; // x2
  int v8; // w20
  _QWORD v9[3]; // [xsp+8h] [xbp-68h] BYREF
  void *v10; // [xsp+20h] [xbp-50h]
  void *v11; // [xsp+30h] [xbp-40h]
  __int64 v12; // [xsp+38h] [xbp-38h]
  void *v13; // [xsp+40h] [xbp-30h]
  __int64 v14; // [xsp+48h] [xbp-28h]
  void *v15; // [xsp+50h] [xbp-20h]
  __int64 v16; // [xsp+58h] [xbp-18h]

  v5 = LogicRawInReflector::LogicRawInReflector(v9, a2);
  if ( a3 )
    LogicRawInReflector::setReflectableIdMap(v9, a3);
  v6 = (*(*a1 + 32LL))(a1, v5);
  if ( dword_11EEA94 >= 8 )
    v7 = qword_11EEA98;
  else
    v7 = &qword_11EEA98;
  v8 = (*(v9[0] + 48LL))(v9, v6, v7, 0);
  if ( v8 >= (*(*a1 + 32LL))(a1) )
    (*(*a1 + 40LL))(a1, v9);
  else
    (*(*a1 + 48LL))(a1, v9, v8);
  LogicRawInReflector::destruct(v9);
  v9[0] = off_D2B198;
  if ( v15 )
    ___ZdaPv(v15);
  v15 = 0;
  v16 = 0;
  if ( v13 )
    ___ZdaPv(v13);
  v13 = 0;
  v14 = 0;
  if ( v11 )
    ___ZdaPv(v11);
  v11 = 0;
  v12 = 0;
  if ( v10 )
    ___ZdaPv(v10);
}
// 90AC90: variable 'v5' is possibly undefined
// D2B198: using guessed type void (__fastcall *off_D2B198[2])(LogicRawInReflector *__hidden this);
// 11EEA94: using guessed type int dword_11EEA94;
// 11EEA98: using guessed type __int64 qword_11EEA98;

//----- (00000000009EB120) ----------------------------------------------------
__int64 LogicReflectable::getReflectableDataSchemaVersion()
{
  return 0;
}

//----- (0000000000A29B28) ----------------------------------------------------
__int64 LogicReflectable::getReflectableId()
{
  return 0;
}
