//
// Group: DatabindNlohmannJsonOutReflector
// Total functions: 43
//

//----- (00000000001A44C4) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::destruct(__int64 a1)
{
  if ( *(a1 + 20) )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  *(a1 + 20) = 0;
  *(a1 + 36) = 0;
  *(a1 + 52) = 0;
  *(a1 + 44) = 0;
  *(a1 + 60) = 1;
}

//----- (00000000001BC424) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::endArray(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x12
  int v4; // w11
  __int64 v5; // x9
  unsigned __int8 *v6; // x8
  int v7; // w10
  int v8; // w10

  if ( !*(a1 + 48) )
    Debugger::error("endArray called while no current array exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
    v2 = *(a1 + 36);
  }
  v3 = *(a1 + 24);
  v4 = v2 - 1;
  v5 = *(a1 + 20) - 1LL;
  v6 = *(*(a1 + 8) + 8 * v5);
  *(a1 + 20) = v5;
  v7 = *(v3 + 4LL * v4);
  *(a1 + 40) = 0;
  *(a1 + 36) = v4;
  *(a1 + 56) = v7;
  *(a1 + 48) = 0;
  v8 = *v6;
  if ( v8 == 2 )
  {
    *(a1 + 48) = v6;
  }
  else if ( v8 == 1 )
  {
    *(a1 + 40) = v6;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported object type in stack");
  }
}

//----- (00000000001C4780) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addObject(__int64 a1)
{
  _BYTE v2[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicNlohmannJsonOutReflector: no current array exists");
  String::String(v2, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12527);
  Databind::NlohmannJsonOutReflector::beginObject(a1, v2);
  String::~String(v2);
}

//----- (000000000023DAE0) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addInt(__int64 a1, int a2)
{
  unsigned __int8 *v2; // x21
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  int v8; // [xsp+Ch] [xbp-14h] BYREF

  v8 = a2;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<int &>(
      v5,
      &v8);
  }
  else
  {
    *v7 = 5;
    *(v7 + 8) = a2;
    *(v5 + 8) = v7 + 16;
  }
}

//----- (000000000023F630) ----------------------------------------------------
long double __fastcall Databind::NlohmannJsonOutReflector::reflectFloat(
        __int64 a1,
        __int64 a2,
        long double a3,
        float a4)
{
  const char *v8; // x8
  const char *v9; // x19
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  double v14; // x9
  double v16; // [xsp+8h] [xbp-38h] BYREF

  if ( *(a1 + 40) )
  {
    if ( *&a3 == a4 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( *&a3 == a4 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return a3;
    }
  }
  v16 = *&a3;
  v10 = *(a2 + 8);
  v9 = (a2 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 7;
  v14 = *(v12 + 8);
  *(v12 + 8) = v16;
  v16 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v13);
  return a3;
}

//----- (000000000025AEC8) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::reflectLongArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v6; // x23
  __int64 v7; // x26
  unsigned __int8 *v8; // x27
  int v9; // w8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 v12; // [xsp+8h] [xbp-48h] BYREF

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    Databind::NlohmannJsonOutReflector::beginArray(a1, a3);
    v6 = 0;
    while ( 1 )
    {
      v7 = *(*a2 + 8 * v6);
      v12 = v7;
      v8 = *(a1 + 48);
      if ( v8 )
      {
        v9 = *v8;
        if ( *v8 )
          goto LABEL_9;
      }
      else
      {
        Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
        v8 = *(a1 + 48);
        v9 = *v8;
        if ( *v8 )
        {
LABEL_9:
          if ( v9 != 2 )
            __abort();
          v10 = *(v8 + 1);
          goto LABEL_11;
        }
      }
      *v8 = 2;
      v10 = ___Znwm(0x18u);
      *(v10 + 8) = 0;
      *(v10 + 16) = 0;
      *v10 = 0;
      *(v8 + 1) = v10;
LABEL_11:
      v11 = *(v10 + 8);
      if ( v11 >= *(v10 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<long long &>(
          v10,
          &v12);
      }
      else
      {
        *v11 = 5;
        *(v11 + 8) = v7;
        *(v10 + 8) = v11 + 16;
      }
      if ( v3 == ++v6 )
      {
        Databind::NlohmannJsonOutReflector::endArray(a1);
        return;
      }
    }
  }
}

//----- (0000000000273F34) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addArray(__int64 a1)
{
  _BYTE v2[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicNlohmannJsonOutReflector: no current array exists");
  String::String(v2, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12527);
  Databind::NlohmannJsonOutReflector::beginArray(a1, v2);
  String::~String(v2);
}

//----- (0000000000275498) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::pushStack(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  int v14; // w23
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x20
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  __int64 v33; // x9
  __int64 v34; // x10
  _OWORD *v35; // x14
  __int64 *v36; // x13
  __int128 *v37; // x8
  __int64 v38; // x15
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // t1
  __int64 v42; // x9
  int v43; // w22
  int v44; // w23
  __int64 v45; // x0
  unsigned __int64 v46; // x0
  __int128 *v47; // x8
  __int64 v48; // x9
  unsigned __int64 v49; // x20
  __int64 v50; // x11
  int *v51; // x9
  _DWORD *v52; // x10
  __int64 v53; // x9
  __int64 v54; // x10
  _OWORD *v55; // x13
  __int128 *v56; // x14
  __int64 v57; // x15
  __int128 v58; // q0
  __int128 v59; // q1
  int v60; // t1
  int v61; // w8
  __int64 v62; // x9

  v2 = a1 + 40;
  v1 = *(a1 + 40);
  if ( !v1 )
  {
    v4 = *(a1 + 20);
    if ( v4 != *(a1 + 16) || (2 * v4 ? (v14 = 2 * v4) : (v14 = 5), v4 >= v14) )
    {
LABEL_44:
      v1 = *(a1 + 48);
      goto LABEL_45;
    }
    if ( v14 >> 61 )
      v15 = -1;
    else
      v15 = 8LL * v14;
    v16 = ___Znam(v15);
    v17 = *(a1 + 8);
    v18 = (v4 - 1);
    v19 = v16;
    if ( v4 < 1 )
    {
LABEL_41:
      if ( v17 )
      {
        ___ZdaPv(v17);
        v4 = *(a1 + 20);
      }
      *(a1 + 8) = v19;
      *(a1 + 16) = v14;
      goto LABEL_44;
    }
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v33 = 8 * v18 + 8;
      if ( v16 >= v17 + v33 || (v24 = v16 + v33 > v17, v21 = v4, v22 = v16, !v24) )
      {
        v34 = v20 & 0x1FFFFFFFCLL;
        v35 = (v16 + 16);
        v21 = v4 - (v20 & 0xFFFFFFFC);
        v36 = &v17[v34];
        v22 = (v16 + v34 * 8);
        v37 = (v17 + 2);
        v38 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v39 = *(v37 - 1);
          v40 = *v37;
          v38 -= 4;
          v37 += 2;
          *(v35 - 1) = v39;
          *v35 = v40;
          v35 += 2;
        }
        while ( v38 );
        v17 = v36;
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_40;
      }
    }
    else
    {
      v21 = v4;
      v22 = v16;
    }
    do
    {
      v41 = *v17++;
      --v21;
      *v22++ = v41;
    }
    while ( v21 > 0 );
LABEL_40:
    v17 = *(a1 + 8);
    goto LABEL_41;
  }
  v4 = *(a1 + 20);
  if ( v4 != *(a1 + 16) )
    goto LABEL_45;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_45;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 8);
  v9 = (v4 - 1);
  v10 = v7;
  if ( v4 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v23 = 8 * v9 + 8;
      if ( v7 >= v8 + v23 || (v24 = v7 + v23 > v8, v12 = v4, v13 = v7, !v24) )
      {
        v25 = v11 & 0x1FFFFFFFCLL;
        v26 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v27 = &v8[v25];
        v13 = (v7 + v25 * 8);
        v28 = (v8 + 2);
        v29 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v26 - 1) = v30;
          *v26 = v31;
          v26 += 2;
        }
        while ( v29 );
        v8 = v27;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_30;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v32 = *v8++;
      --v12;
      *v13++ = v32;
    }
    while ( v12 > 0 );
LABEL_30:
    v8 = *(a1 + 8);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v4 = *(a1 + 20);
  }
  v1 = *(a1 + 40);
  *(a1 + 8) = v10;
  *(a1 + 16) = v5;
LABEL_45:
  v42 = *(a1 + 8);
  *(a1 + 20) = v4 + 1;
  *(v42 + 8LL * v4) = v1;
  v43 = *(a1 + 36);
  if ( v43 != *(a1 + 32) )
    goto LABEL_65;
  v44 = 2 * v43 ? 2 * v43 : 5;
  if ( v43 >= v44 )
    goto LABEL_65;
  if ( v44 >> 62 )
    v45 = -1;
  else
    v45 = 4LL * v44;
  v46 = ___Znam(v45);
  v47 = *(a1 + 24);
  v48 = (v43 - 1);
  v49 = v46;
  if ( v43 >= 1 )
  {
    v50 = v48 + 1;
    if ( (v48 + 1) < 8 )
    {
      v51 = *(a1 + 24);
      v52 = v46;
      do
      {
LABEL_61:
        v60 = *v51++;
        --v43;
        *v52++ = v60;
      }
      while ( v43 > 0 );
      goto LABEL_62;
    }
    v53 = 4 * v48 + 4;
    if ( v46 < v47 + v53 )
    {
      v24 = v46 + v53 > v47;
      v51 = *(a1 + 24);
      v52 = v46;
      if ( v24 )
        goto LABEL_61;
    }
    v54 = 4 * (v50 & 0x1FFFFFFF8LL);
    v55 = (v46 + 16);
    v43 -= v50 & 0xFFFFFFF8;
    v51 = (v47 + v54);
    v52 = (v46 + v54);
    v56 = v47 + 1;
    v57 = v50 & 0x1FFFFFFF8LL;
    do
    {
      v58 = *(v56 - 1);
      v59 = *v56;
      v57 -= 8;
      v56 += 2;
      *(v55 - 1) = v58;
      *v55 = v59;
      v55 += 2;
    }
    while ( v57 );
    if ( v50 != (v50 & 0x1FFFFFFF8LL) )
      goto LABEL_61;
  }
LABEL_62:
  if ( v47 )
    ___ZdaPv(v47);
  v43 = *(a1 + 36);
  *(a1 + 24) = v49;
  *(a1 + 32) = v44;
LABEL_65:
  v61 = *(a1 + 56);
  v62 = *(a1 + 24);
  *(a1 + 36) = v43 + 1;
  *(v62 + 4LL * v43) = v61;
  *v2 = 0;
  *(v2 + 8) = 0;
  *(v2 + 16) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000289408) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectNextObject(__int64 a1)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("LogicNlohmannJsonOutReflector: no current array exists");
  String::String(v3, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12527);
  Databind::NlohmannJsonOutReflector::beginObject(a1, v3);
  String::~String(v3);
  return 1;
}

//----- (00000000002BCFF4) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectObject(__int64 a1, __int64 a2)
{
  Databind::NlohmannJsonOutReflector::beginObject(a1, a2);
  return 1;
}

//----- (000000000039A950) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const char *v8; // x8
  const char *v9; // x20
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x9
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a2 == a4 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( a2 == a4 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return a2;
    }
  }
  v16 = a2;
  v10 = *(a3 + 8);
  v9 = (a3 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 5;
  v14 = *(v12 + 8);
  *(v12 + 8) = v16;
  v16 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v13);
  return a2;
}

//----- (00000000003B0F90) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addFloat(__int64 a1, float a2)
{
  unsigned __int8 *v2; // x20
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  float v8; // [xsp+Ch] [xbp-14h] BYREF

  v8 = a2;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<float &>(
      v5,
      &v8);
  }
  else
  {
    *v7 = 7;
    *(v7 + 8) = a2;
    *(v5 + 8) = v7 + 16;
  }
}

//----- (0000000000407304) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectObjectOptional(__int64 a1, __int64 a2, char a3)
{
  if ( (a3 & 1) != 0 )
    Databind::NlohmannJsonOutReflector::beginObject(a1, a2);
  return a3 & 1;
}

//----- (0000000000414BC8) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::setLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const char *v8; // x8
  const char *v9; // x19
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x9
  __int64 v15; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a3 == a4 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( a3 == a4 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return;
    }
  }
  v15 = a3;
  v10 = *(a2 + 8);
  v9 = (a2 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 5;
  v14 = *(v12 + 8);
  *(v12 + 8) = v15;
  v15 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v13);
}

//----- (0000000000476010) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::popStack(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x12
  int v4; // w11
  __int64 v5; // x9
  unsigned __int8 *v6; // x8
  int v7; // w10
  int v8; // w10

  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
    v2 = *(a1 + 36);
  }
  v3 = *(a1 + 24);
  v4 = v2 - 1;
  v5 = *(a1 + 20) - 1LL;
  v6 = *(*(a1 + 8) + 8 * v5);
  *(a1 + 20) = v5;
  v7 = *(v3 + 4LL * v4);
  *(a1 + 40) = 0;
  *(a1 + 36) = v4;
  *(a1 + 56) = v7;
  *(a1 + 48) = 0;
  v8 = *v6;
  if ( v8 == 2 )
  {
    *(a1 + 48) = v6;
  }
  else if ( v8 == 1 )
  {
    *(a1 + 40) = v6;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported object type in stack");
  }
}

//----- (0000000000540A84) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::endObject(__int64 a1)
{
  _QWORD *v1; // x20
  int v3; // w8
  __int64 v4; // x12
  int v5; // w11
  __int64 v6; // x9
  unsigned __int8 *v7; // x8
  int v8; // w9

  v1 = (a1 + 40);
  if ( !*(a1 + 40) )
    Debugger::error("endObject called while no current object exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
  v3 = *(a1 + 36);
  if ( v3 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicJSONOutReflector");
    v3 = *(a1 + 36);
  }
  v4 = *(a1 + 24);
  v5 = v3 - 1;
  v6 = *(a1 + 20) - 1LL;
  v7 = *(*(a1 + 8) + 8 * v6);
  *(a1 + 20) = v6;
  LODWORD(v6) = *(v4 + 4LL * v5);
  *(a1 + 36) = v5;
  *(a1 + 56) = v6;
  *v1 = 0;
  v1[1] = 0;
  v8 = *v7;
  if ( v8 == 2 )
  {
    *(a1 + 48) = v7;
  }
  else if ( v8 == 1 )
  {
    *v1 = v7;
  }
  else
  {
    Debugger::error("LogicJSONOutReflector - Unsupported object type in stack");
  }
}

//----- (000000000055368C) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectArray(__int64 a1, unsigned int a2, __int64 a3)
{
  Databind::NlohmannJsonOutReflector::beginArray(a1, a3);
  return a2;
}

//----- (000000000056389C) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::reflectIntArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v6; // x23
  __int64 v7; // x26
  unsigned __int8 *v8; // x27
  int v9; // w8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  int v12; // [xsp+Ch] [xbp-44h] BYREF

  v3 = *(a2 + 12);
  if ( v3 >= 1 )
  {
    Databind::NlohmannJsonOutReflector::beginArray(a1, a3);
    v6 = 0;
    while ( 1 )
    {
      v7 = *(*a2 + 4 * v6);
      v12 = *(*a2 + 4 * v6);
      v8 = *(a1 + 48);
      if ( v8 )
      {
        v9 = *v8;
        if ( *v8 )
          goto LABEL_9;
      }
      else
      {
        Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
        v8 = *(a1 + 48);
        v9 = *v8;
        if ( *v8 )
        {
LABEL_9:
          if ( v9 != 2 )
            __abort();
          v10 = *(v8 + 1);
          goto LABEL_11;
        }
      }
      *v8 = 2;
      v10 = ___Znwm(0x18u);
      *(v10 + 8) = 0;
      *(v10 + 16) = 0;
      *v10 = 0;
      *(v8 + 1) = v10;
LABEL_11:
      v11 = *(v10 + 8);
      if ( v11 >= *(v10 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<int &>(
          v10,
          &v12);
      }
      else
      {
        *v11 = 5;
        *(v11 + 8) = v7;
        *(v10 + 8) = v11 + 16;
      }
      if ( v3 == ++v6 )
      {
        Databind::NlohmannJsonOutReflector::endArray(a1);
        return;
      }
    }
  }
}

//----- (0000000000566398) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addIntArray(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  __int64 v6; // x26
  unsigned __int8 *v7; // x27
  int v8; // w8
  __int64 v9; // x0
  unsigned __int64 v10; // x8
  _BYTE v11[16]; // [xsp+0h] [xbp-60h] BYREF
  int v12; // [xsp+1Ch] [xbp-44h] BYREF

  if ( a2 )
  {
    v2 = *(a2 + 12);
    if ( v2 >= 1 )
    {
      if ( !*(a1 + 48) )
        Debugger::error("LogicNlohmannJsonOutReflector: no current array exists");
      String::String(v11, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12527);
      Databind::NlohmannJsonOutReflector::beginArray(a1, v11);
      String::~String(v11);
      v5 = 0;
      while ( 1 )
      {
        v6 = *(*a2 + 4 * v5);
        v12 = *(*a2 + 4 * v5);
        v7 = *(a1 + 48);
        if ( v7 )
        {
          v8 = *v7;
          if ( *v7 )
            goto LABEL_12;
        }
        else
        {
          Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
          v7 = *(a1 + 48);
          v8 = *v7;
          if ( *v7 )
          {
LABEL_12:
            if ( v8 != 2 )
              __abort();
            v9 = *(v7 + 1);
            goto LABEL_14;
          }
        }
        *v7 = 2;
        v9 = ___Znwm(0x18u);
        *(v9 + 8) = 0;
        *(v9 + 16) = 0;
        *v9 = 0;
        *(v7 + 1) = v9;
LABEL_14:
        v10 = *(v9 + 8);
        if ( v10 >= *(v9 + 16) )
        {
          std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<int &>(
            v9,
            &v12);
        }
        else
        {
          *v10 = 5;
          *(v10 + 8) = v6;
          *(v9 + 8) = v10 + 16;
        }
        if ( v2 == ++v5 )
        {
          Databind::NlohmannJsonOutReflector::endArray(a1);
          return;
        }
      }
    }
  }
}

//----- (0000000000594AA0) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectNextObjectOptional(__int64 a1, char a2)
{
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 )
  {
    if ( !*(a1 + 48) )
      Debugger::error("LogicNlohmannJsonOutReflector: no current array exists");
    String::String(v5, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12527);
    Databind::NlohmannJsonOutReflector::beginObject(a1, v5);
    String::~String(v5);
  }
  return a2 & 1;
}

//----- (00000000005E2488) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::setString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const char *v8; // x8
  const char *v9; // x21
  const char *v10; // t1
  int v11; // w9
  const char *v12; // x8
  const char *v13; // x19
  const char *v14; // t1
  const char *v15; // x1
  __int64 v16; // x0
  char v17; // w1
  __int64 v18; // x9
  const char *v19; // [xsp+8h] [xbp-38h] BYREF
  char v20[8]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v21; // [xsp+18h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( !*(a1 + 60) )
      goto LABEL_6;
LABEL_5:
    if ( String::equals(a3, a4) )
      return;
    goto LABEL_6;
  }
  Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
  if ( *(a1 + 60) )
    goto LABEL_5;
LABEL_6:
  v10 = *(a3 + 8);
  v9 = (a3 + 8);
  v8 = v10;
  v11 = *(v9 - 1);
  v20[0] = 0;
  v21 = 0;
  if ( v11 < 8 )
    v8 = v9;
  v19 = v8;
  nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
    v20,
    &v19);
  v14 = *(a2 + 8);
  v13 = (a2 + 8);
  v12 = v14;
  if ( *(v13 - 1) >= 8 )
    v15 = v12;
  else
    v15 = v13;
  v16 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v15);
  v17 = *v16;
  *v16 = v20[0];
  v20[0] = v17;
  v18 = *(v16 + 8);
  *(v16 + 8) = v21;
  v21 = v18;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v21,
    v17);
}

//----- (00000000006234EC) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addLong(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // x21
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  __int64 v8; // [xsp+8h] [xbp-18h] BYREF

  v8 = a2;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<long long &>(
      v5,
      &v8);
  }
  else
  {
    *(v7 + 8) = a2;
    *v7 = 5;
    *(v5 + 8) = v7 + 16;
  }
}

//----- (000000000064A334) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::setInt(__int64 a1, __int64 a2, int a3, int a4)
{
  const char *v8; // x8
  const char *v9; // x19
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x9
  __int64 v15; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a3 == a4 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( a3 == a4 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return;
    }
  }
  v15 = a3;
  v10 = *(a2 + 8);
  v9 = (a2 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 5;
  v14 = *(v12 + 8);
  *(v12 + 8) = v15;
  v15 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v13);
}

//----- (000000000065BE44) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectNextBool(__int64 a1, char a2)
{
  unsigned __int8 *v2; // x21
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  unsigned __int8 v9[4]; // [xsp+Ch] [xbp-14h] BYREF

  v9[0] = a2 & 1;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<bool &>(
      v5,
      v9);
  }
  else
  {
    *v7 = 4;
    *(v7 + 8) = a2 & 1;
    *(v5 + 8) = v7 + 16;
  }
  return a2 & 1;
}

//----- (00000000006BB19C) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addBool(__int64 a1, char a2)
{
  unsigned __int8 *v2; // x21
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  unsigned __int8 v8[4]; // [xsp+Ch] [xbp-14h] BYREF

  v8[0] = a2 & 1;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<bool &>(
      v5,
      v8);
  }
  else
  {
    *v7 = 4;
    *(v7 + 8) = a2 & 1;
    *(v5 + 8) = v7 + 16;
  }
}

//----- (00000000006C7558) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectStringPtr(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v6; // x8
  const char *v7; // x8
  const char *v8; // x20
  const char *v9; // t1
  const char *v10; // x1
  __int64 v11; // x0
  char v12; // w1
  __int64 v13; // x9
  const char *v15; // [xsp+8h] [xbp-38h] BYREF
  char v16[8]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v17; // [xsp+18h] [xbp-28h] BYREF

  if ( !*(a1 + 40) )
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
  if ( a2 )
  {
    v6 = (a2 + 8);
    if ( *(a2 + 4) > 7 )
      v6 = *v6;
    v15 = v6;
    v16[0] = 0;
    v17 = 0;
    nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
      v16,
      &v15);
    v9 = *(a3 + 8);
    v8 = (a3 + 8);
    v7 = v9;
    if ( *(v8 - 1) >= 8 )
      v10 = v7;
    else
      v10 = v8;
    v11 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
            *(a1 + 40),
            v10);
    v12 = *v11;
    *v11 = v16[0];
    v16[0] = v12;
    v13 = *(v11 + 8);
    *(v11 + 8) = v17;
    v17 = v13;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v17,
      v12);
  }
  return a2;
}

//----- (00000000006DBB08) ----------------------------------------------------
char *__usercall Databind::NlohmannJsonOutReflector::reflectString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X8>)
{
  Databind::NlohmannJsonOutReflector::setString(a1, a3, a2, a4);
  return String::String(a5, a2);
}

//----- (0000000000709954) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::setBool(__int64 a1, __int64 a2, int a3, int a4)
{
  const char *v8; // x8
  const char *v9; // x19
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x9
  __int64 v15; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( ((a3 ^ a4) & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( ((a3 ^ a4) & 1) == 0 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return;
    }
  }
  v15 = a3 & 1;
  v10 = *(a2 + 8);
  v9 = (a2 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 4;
  v14 = *(v12 + 8);
  *(v12 + 8) = v15;
  v15 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v13);
}

//----- (0000000000733948) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectNextInt(__int64 a1, int a2)
{
  unsigned __int8 *v2; // x21
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  int v9; // [xsp+Ch] [xbp-14h] BYREF

  v9 = a2;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<int &>(
      v5,
      &v9);
  }
  else
  {
    *v7 = 5;
    *(v7 + 8) = a2;
    *(v5 + 8) = v7 + 16;
  }
  return a2;
}

//----- (0000000000751AF8) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectInt(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  const char *v8; // x8
  const char *v9; // x20
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x9
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a2 == a4 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( a2 == a4 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return a2;
    }
  }
  v16 = a2;
  v10 = *(a3 + 8);
  v9 = (a3 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 5;
  v14 = *(v12 + 8);
  *(v12 + 8) = v16;
  v16 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v13);
  return a2;
}

//----- (000000000075D868) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::setFloat(__int64 a1, __int64 a2, float a3, float a4)
{
  const char *v8; // x8
  const char *v9; // x19
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  double v14; // x9
  double v15; // [xsp+8h] [xbp-38h] BYREF

  if ( *(a1 + 40) )
  {
    if ( a3 == a4 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( a3 == a4 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return;
    }
  }
  v15 = a3;
  v10 = *(a2 + 8);
  v9 = (a2 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 7;
  v14 = *(v12 + 8);
  *(v12 + 8) = v15;
  v15 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v13);
}

//----- (00000000007BB914) ----------------------------------------------------
char *__usercall Databind::NlohmannJsonOutReflector::reflectNextString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X8>)
{
  Databind::NlohmannJsonOutReflector::addString(a1, a2);
  return String::String(a3, a2);
}

//----- (00000000007BBE04) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::beginObject(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  _QWORD *v5; // x0
  const char *v6; // x8
  const char **v7; // x20
  const char *v8; // t1
  const char *v9; // x1
  __int64 v10; // x0
  char v11; // w1
  __int64 v12; // x9
  const char *v13; // x1
  unsigned __int8 *v14; // x20
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x9
  _QWORD *v18; // x9
  _QWORD *v19; // x10
  _QWORD *v20; // t1
  _QWORD *v21; // x10
  _QWORD *v22; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int8 v23[4]; // [xsp+1Ch] [xbp-24h] BYREF

  v2 = *(a1 + 40);
  if ( v2 )
  {
    v5 = ___Znwm(0x18u);
    v5[1] = 0;
    v5[2] = 0;
    *v5 = v5 + 1;
    v22 = v5;
    v8 = *(a2 + 8);
    v7 = (a2 + 8);
    v6 = v8;
    if ( *(v7 - 1) >= 8 )
      v9 = v6;
    else
      v9 = v7;
    v10 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
            v2,
            v9);
    v11 = *v10;
    *v10 = 1;
    v12 = *(v10 + 8);
    *(v10 + 8) = v22;
    v22 = v12;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v22,
      v11);
    if ( *(v7 - 1) >= 8 )
      v13 = *v7;
    else
      v13 = v7;
    v14 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
            *(a1 + 40),
            v13);
  }
  else
  {
    v15 = *(a1 + 48);
    v23[0] = 1;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::emplace_back<nlohmann::detail::value_t>(
      v15,
      v23);
    v14 = *(a1 + 48);
    v16 = *v14;
    if ( v16 == 2 )
    {
      v14 = (*(*(v14 + 1) + 8LL) - 16LL);
    }
    else if ( v16 == 1 )
    {
      v17 = *(v14 + 1);
      v20 = *(v17 + 8);
      v18 = (v17 + 8);
      v19 = v20;
      if ( v20 )
      {
        do
        {
          v18 = v19;
          v19 = v19[1];
        }
        while ( v19 );
      }
      else
      {
        do
        {
          v21 = v18;
          v18 = v18[2];
        }
        while ( *v18 == v21 );
      }
      v14 = (v18 + 7);
    }
    else if ( !*v14 )
    {
      __abort();
    }
  }
  Databind::NlohmannJsonOutReflector::pushStack(a1);
  *(a1 + 40) = v14;
}
// 7BBF38: conditional instruction was optimized away because w8.4==1
// 7BBF40: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 7BBF48: conditional instruction was optimized away because x10.8==0

//----- (000000000085BB00) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectNextLong(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // x21
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  __int64 v9; // [xsp+8h] [xbp-18h] BYREF

  v9 = a2;
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<long long &>(
      v5,
      &v9);
  }
  else
  {
    *(v7 + 8) = a2;
    *v7 = 5;
    *(v5 + 8) = v7 + 16;
  }
  return a2;
}

//----- (00000000008AB688) ----------------------------------------------------
long double __fastcall Databind::NlohmannJsonOutReflector::reflectNextFloat(__int64 a1, long double a2)
{
  unsigned __int8 *v2; // x20
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v7; // x8
  int v9; // [xsp+Ch] [xbp-14h] BYREF

  v9 = LODWORD(a2);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
LABEL_3:
      *v2 = 2;
      v5 = ___Znwm(0x18u);
      *(v5 + 8) = 0;
      *(v5 + 16) = 0;
      *v5 = 0;
      *(v2 + 1) = v5;
      goto LABEL_7;
    }
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_3;
  }
  if ( v4 != 2 )
    __abort();
  v5 = *(v2 + 1);
LABEL_7:
  v7 = *(v5 + 8);
  if ( v7 >= *(v5 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<float &>(
      v5,
      &v9);
  }
  else
  {
    *v7 = 7;
    *(v7 + 8) = *&a2;
    *(v5 + 8) = v7 + 16;
  }
  return a2;
}

//----- (00000000008B7E34) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::NlohmannJsonOutReflector(__int64 a1, char *a2, char a3)
{
  int v3; // w8
  char v6; // w1
  __int64 v7; // x9
  char v8[8]; // [xsp+0h] [xbp-30h] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h] BYREF

  *(a1 + 56) = 0;
  *a1 = off_D34330;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 60) = a3 & 1;
  v3 = *a2;
  if ( *a2 )
  {
    if ( v3 == 2 )
    {
      *(a1 + 48) = a2;
    }
    else if ( v3 == 1 )
    {
      *(a1 + 40) = a2;
    }
    else
    {
      Debugger::error("LogicJSONOutReflector - Unsupported root object type");
    }
  }
  else
  {
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
      v8,
      0,
      0,
      0,
      1);
    v6 = *a2;
    *a2 = v8[0];
    v8[0] = v6;
    v7 = *(a2 + 1);
    *(a2 + 1) = v9;
    v9 = v7;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v9,
      v6);
    *(a1 + 40) = a2;
  }
}
// D34330: using guessed type void (__fastcall *off_D34330[2])(Databind::NlohmannJsonOutReflector *__hidden this);

//----- (00000000008C5F10) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonOutReflector::reflectBool(__int64 a1, int a2, __int64 a3, int a4)
{
  const char *v8; // x8
  const char *v9; // x20
  const char *v10; // t1
  const char *v11; // x1
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x9
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 40) )
  {
    if ( ((a2 ^ a4) & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    if ( ((a2 ^ a4) & 1) == 0 )
    {
LABEL_3:
      if ( *(a1 + 60) )
        return a2 & 1;
    }
  }
  v16 = a2 & 1;
  v10 = *(a3 + 8);
  v9 = (a3 + 8);
  v8 = v10;
  if ( *(v9 - 1) >= 8 )
    v11 = v8;
  else
    v11 = v9;
  v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          *(a1 + 40),
          v11);
  v13 = *v12;
  *v12 = 4;
  v14 = *(v12 + 8);
  *(v12 + 8) = v16;
  v16 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v13);
  return a2 & 1;
}

//----- (00000000008F52B8) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::addString(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  const char *v5; // x8
  const char *v6; // x19
  const char *v7; // t1
  __int64 *v8; // x19
  unsigned __int64 v9; // x20
  __int64 v10; // x0
  const char *v11; // [xsp+8h] [xbp-18h] BYREF

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicNlohmannJsonOutReflector: no object exists");
    v2 = *(a1 + 48);
  }
  v7 = *(a2 + 8);
  v6 = (a2 + 8);
  v5 = v7;
  if ( *(v6 - 1) < 8 )
    v5 = v6;
  v11 = v5;
  if ( *v2 )
  {
    if ( *v2 != 2 )
      __abort();
    v8 = *(v2 + 8);
  }
  else
  {
    *v2 = 2;
    v8 = ___Znwm(0x18u);
    v8[1] = 0;
    v8[2] = 0;
    *v8 = 0;
    *(v2 + 8) = v8;
  }
  v9 = v8[1];
  if ( v9 >= v8[2] )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<char const*>(
      v8,
      &v11);
  }
  else
  {
    v10 = v8[1];
    *v9 = 0;
    *(v9 + 8) = 0;
    nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
      v10,
      &v11);
    v8[1] = v9 + 16;
  }
}

//----- (0000000000977C48) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::beginArray(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  _QWORD *v5; // x0
  const char *v6; // x8
  const char **v7; // x20
  const char *v8; // t1
  const char *v9; // x1
  __int64 v10; // x0
  char v11; // w1
  __int64 v12; // x9
  const char *v13; // x1
  unsigned __int8 *v14; // x20
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x9
  _QWORD *v18; // x9
  _QWORD *v19; // x10
  _QWORD *v20; // t1
  _QWORD *v21; // x10
  _QWORD *v22; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int8 v23[4]; // [xsp+1Ch] [xbp-24h] BYREF

  v2 = *(a1 + 40);
  if ( v2 )
  {
    v5 = ___Znwm(0x18u);
    v5[1] = 0;
    v5[2] = 0;
    *v5 = 0;
    v22 = v5;
    v8 = *(a2 + 8);
    v7 = (a2 + 8);
    v6 = v8;
    if ( *(v7 - 1) >= 8 )
      v9 = v6;
    else
      v9 = v7;
    v10 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
            v2,
            v9);
    v11 = *v10;
    *v10 = 2;
    v12 = *(v10 + 8);
    *(v10 + 8) = v22;
    v22 = v12;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v22,
      v11);
    if ( *(v7 - 1) >= 8 )
      v13 = *v7;
    else
      v13 = v7;
    v14 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
            *(a1 + 40),
            v13);
  }
  else
  {
    v15 = *(a1 + 48);
    v23[0] = 2;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::emplace_back<nlohmann::detail::value_t>(
      v15,
      v23);
    v14 = *(a1 + 48);
    v16 = *v14;
    if ( v16 == 2 )
    {
      v14 = (*(*(v14 + 1) + 8LL) - 16LL);
    }
    else if ( v16 == 1 )
    {
      v17 = *(v14 + 1);
      v20 = *(v17 + 8);
      v18 = (v17 + 8);
      v19 = v20;
      if ( v20 )
      {
        do
        {
          v18 = v19;
          v19 = v19[1];
        }
        while ( v19 );
      }
      else
      {
        do
        {
          v21 = v18;
          v18 = v18[2];
        }
        while ( *v18 == v21 );
      }
      v14 = (v18 + 7);
    }
    else if ( !*v14 )
    {
      __abort();
    }
  }
  Databind::NlohmannJsonOutReflector::pushStack(a1);
  *(a1 + 48) = v14;
}
// 977D74: conditional instruction was optimized away because w8.4==1
// 977D7C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 977D84: conditional instruction was optimized away because x10.8==0

//----- (000000000098664C) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::~NlohmannJsonOutReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D34330;
  v3 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v6 = a1[1];
  v5 = a1 + 1;
  v4 = v6;
  if ( v6 )
    ___ZdaPv(v4);
  *v5 = 0;
  v5[1] = 0;
}
// D34330: using guessed type void (__fastcall *off_D34330[2])(Databind::NlohmannJsonOutReflector *__hidden this);

//----- (000000000098C560) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonOutReflector::isInArray(__int64 a1)
{
  return *(a1 + 48) != 0;
}

//----- (00000000009C7FB0) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonOutReflector::~NlohmannJsonOutReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D34330;
  v3 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[1];
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(a1);
}
// D34330: using guessed type void (__fastcall *off_D34330[2])(Databind::NlohmannJsonOutReflector *__hidden this);

//----- (00000000009E7BAC) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonOutReflector::isInObject(__int64 a1)
{
  return *(a1 + 40) != 0;
}
