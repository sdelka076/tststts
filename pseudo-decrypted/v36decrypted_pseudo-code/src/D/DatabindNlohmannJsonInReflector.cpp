//
// Group: DatabindNlohmannJsonInReflector
// Total functions: 37
//

//----- (000000000018E4FC) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::NlohmannJsonInReflector(__int64 a1, unsigned __int8 *a2)
{
  int v2; // w8

  *a1 = off_D6ABD8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0;
  v2 = *a2;
  if ( v2 == 2 )
  {
    *(a1 + 48) = a2;
  }
  else if ( v2 == 1 )
  {
    *(a1 + 40) = a2;
  }
  else
  {
    Debugger::error("NlohmannJsonInReflector - Unsupported root object type");
  }
}
// D6ABD8: using guessed type void (__fastcall *off_D6ABD8[2])(Databind::NlohmannJsonInReflector *__hidden this);

//----- (000000000027668C) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::reflectIntArray(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // w0
  unsigned __int8 *v6; // x8
  int v7; // w9
  __int64 v8; // x22
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int v11; // w9
  int *v12; // x8
  unsigned __int64 v13; // x21
  __int64 v14; // x10
  __int64 v15; // x12
  int *v16; // x10
  _DWORD *v17; // x11
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x11
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1
  int v27; // w24
  unsigned __int8 *v28; // x8
  int v29; // w26
  int *v30; // x8
  int v31; // w9
  int NextInt; // w0
  int v33; // w22
  int v34; // w27
  __int64 v35; // x0
  unsigned __int64 v36; // x0
  int *v37; // x8
  __int64 v38; // x9
  unsigned __int64 v39; // x23
  __int64 v40; // x11
  int *v41; // x9
  _DWORD *v42; // x10
  __int64 v43; // x9
  __int64 v44; // x10
  _OWORD *v45; // x13
  __int128 *v46; // x14
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  int v50; // t1

  v5 = Databind::NlohmannJsonInReflector::enterArray(a1, a3);
  *(a2 + 12) = 0;
  if ( (v5 & 1) == 0 )
    return;
  v6 = *(a1 + 48);
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 )
      goto LABEL_4;
LABEL_9:
    LODWORD(v8) = 0;
    goto LABEL_12;
  }
  Debugger::error("NlohmannJsonInReflector: no current array exists");
  v6 = *(a1 + 48);
  v7 = *v6;
  if ( !*v6 )
    goto LABEL_9;
LABEL_4:
  if ( v7 == 1 )
  {
    v8 = *(*(v6 + 1) + 16LL);
  }
  else if ( v7 == 2 )
  {
    v8 = (*(*(v6 + 1) + 8LL) - **(v6 + 1)) >> 4;
  }
  else
  {
    LODWORD(v8) = 1;
  }
LABEL_12:
  if ( *(a2 + 8) >= v8 )
    goto LABEL_28;
  if ( v8 >> 62 )
    v9 = -1;
  else
    v9 = 4LL * v8;
  v10 = ___Znam(v9);
  v11 = *(a2 + 12);
  v12 = *a2;
  v13 = v10;
  v14 = (v11 - 1);
  if ( v11 >= 1 )
  {
    v15 = v14 + 1;
    if ( (v14 + 1) >= 8 )
    {
      v18 = 4 * v14 + 4;
      if ( v10 >= v12 + v18 || (v19 = v10 + v18 > v12, v16 = *a2, v17 = v10, !v19) )
      {
        v20 = v15 & 0x1FFFFFFF8LL;
        v21 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFF8;
        v16 = &v12[v20];
        v17 = (v10 + v20 * 4);
        v22 = (v12 + 4);
        v23 = v15 & 0x1FFFFFFF8LL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 8;
          v22 += 2;
          *(v21 - 1) = v24;
          *v21 = v25;
          v21 += 2;
        }
        while ( v23 );
        if ( v15 == (v15 & 0x1FFFFFFF8LL) )
          goto LABEL_25;
      }
    }
    else
    {
      v16 = *a2;
      v17 = v10;
    }
    do
    {
      v26 = *v16++;
      --v11;
      *v17++ = v26;
    }
    while ( v11 > 0 );
  }
LABEL_25:
  if ( v12 )
    ___ZdaPv(v12);
  *a2 = v13;
  *(a2 + 8) = v8;
LABEL_28:
  v27 = 0;
  v28 = *(a1 + 48);
  if ( !v28 )
    goto LABEL_37;
LABEL_32:
  v31 = *v28;
  if ( !*v28 )
  {
    while ( 1 )
    {
      if ( v27 >= 0 )
        goto LABEL_62;
LABEL_43:
      NextInt = Databind::NlohmannJsonInReflector::getNextInt(a1);
      v29 = *(a2 + 12);
      v33 = NextInt;
      if ( v29 == *(a2 + 8) )
      {
        v34 = 2 * v29 ? 2 * v29 : 5;
        if ( v29 < v34 )
          break;
      }
LABEL_31:
      v30 = *a2;
      *(a2 + 12) = v29 + 1;
      ++v27;
      v30[v29] = v33;
      v28 = *(a1 + 48);
      if ( v28 )
        goto LABEL_32;
LABEL_37:
      Debugger::error("NlohmannJsonInReflector: no current array exists");
      v28 = *(a1 + 48);
      v31 = *v28;
      if ( *v28 )
        goto LABEL_33;
    }
    if ( v34 >> 62 )
      v35 = -1;
    else
      v35 = 4LL * v34;
    v36 = ___Znam(v35);
    v37 = *a2;
    v38 = (v29 - 1);
    v39 = v36;
    if ( v29 >= 1 )
    {
      v40 = v38 + 1;
      if ( (v38 + 1) >= 8 )
      {
        v43 = v38;
        if ( v36 >= &v37[v43 + 1] || (v19 = v36 + v43 * 4 + 4 > v37, v41 = *a2, v42 = v36, !v19) )
        {
          v44 = v40 & 0x1FFFFFFF8LL;
          v45 = (v36 + 16);
          v29 -= v40 & 0xFFFFFFF8;
          v41 = &v37[v44];
          v42 = (v36 + v44 * 4);
          v46 = (v37 + 4);
          v47 = v40 & 0x1FFFFFFF8LL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 8;
            v46 += 2;
            *(v45 - 1) = v48;
            *v45 = v49;
            v45 += 2;
          }
          while ( v47 );
          if ( v40 == (v40 & 0x1FFFFFFF8LL) )
            goto LABEL_60;
        }
      }
      else
      {
        v41 = *a2;
        v42 = v36;
      }
      do
      {
        v50 = *v41++;
        --v29;
        *v42++ = v50;
      }
      while ( v29 > 0 );
    }
LABEL_60:
    if ( v37 )
      ___ZdaPv(v37);
    v29 = *(a2 + 12);
    *a2 = v39;
    *(a2 + 8) = v34;
    goto LABEL_31;
  }
LABEL_33:
  if ( v31 == 1 )
  {
    if ( v27 < *(*(v28 + 1) + 16LL) )
      goto LABEL_43;
  }
  else if ( v31 == 2 )
  {
    if ( v27 < ((*(*(v28 + 1) + 8LL) - **(v28 + 1)) >> 4) )
      goto LABEL_43;
  }
  else if ( v27 < 1 )
  {
    goto LABEL_43;
  }
LABEL_62:
  Databind::NlohmannJsonInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002A85A0) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::getNextInt(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x9
  _QWORD *v4; // x10
  unsigned int v5; // w19
  char v7[8]; // [xsp+0h] [xbp-20h] BYREF
  double v8; // [xsp+8h] [xbp-18h] BYREF

  v1 = *(a1 + 48);
  if ( !v1 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current array exists");
    v1 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  if ( *v1 != 2 )
    goto LABEL_13;
  v4 = *(v1 + 8);
  if ( v3 >= (v4[1] - *v4) >> 4 )
    goto LABEL_13;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v7,
    (*v4 + 16 * v3));
  if ( v7[0] - 5 > 2 )
  {
    v5 = 0;
    goto LABEL_12;
  }
  if ( v7[0] != 5 )
  {
    if ( v7[0] == 7 )
    {
      v5 = v8;
      goto LABEL_12;
    }
    if ( v7[0] != 6 )
LABEL_13:
      __abort();
  }
  v5 = LODWORD(v8);
LABEL_12:
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v8,
    v7[0]);
  return v5;
}

//----- (00000000002C5D7C) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::reflectArray(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v4; // x8
  int v5; // w9

  if ( (Databind::NlohmannJsonInReflector::enterArray(a1, a3) & 1) == 0 )
    return 0xFFFFFFFFLL;
  v4 = *(a1 + 48);
  if ( v4 )
  {
    v5 = *v4;
    if ( *v4 )
      goto LABEL_4;
    return 0;
  }
  Debugger::error("NlohmannJsonInReflector: no current array exists");
  v4 = *(a1 + 48);
  v5 = *v4;
  if ( !*v4 )
    return 0;
LABEL_4:
  if ( v5 == 1 )
    return *(*(v4 + 1) + 16LL);
  if ( v5 == 2 )
    return (*(*(v4 + 1) + 8LL) - **(v4 + 1)) >> 4;
  return 1;
}

//----- (00000000002D4CC4) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::enterObject(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // x21
  const char *v4; // x1
  const char *v5; // x8
  const char *v6; // t1
  int v7; // w8
  __int64 v8; // x0
  unsigned __int8 *v9; // x9
  _BYTE *v10; // x20
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  __int64 v13; // x9
  _QWORD *v14; // x10
  int v15; // w10
  _BYTE *v16; // x10
  __int64 v17; // x11
  __int64 v18; // x12
  int v19; // w9
  const char *v21; // [xsp+8h] [xbp-18h] BYREF

  v2 = *(a1 + 40);
  if ( !v2 )
  {
    v12 = *(a1 + 56);
    v13 = *(a1 + 48);
    *(a1 + 56) = v12 + 1;
    if ( *v13 != 2 || (v14 = *(v13 + 8), v12 >= (v14[1] - *v14) >> 4) )
LABEL_31:
      __abort();
    v10 = (*v14 + 16 * v12);
    if ( !v10 )
      return 0;
    goto LABEL_27;
  }
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( *(v4 - 1) < 8 )
    v5 = v4;
  v21 = v5;
  v7 = *v2;
  if ( v7 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
           *(v2 + 1),
           &v21);
    v9 = *(a1 + 40);
    v10 = 0;
    v11 = 0x8000000000000000LL;
  }
  else if ( v7 == 2 )
  {
    v8 = 0;
    v9 = v2;
    v10 = *(*(v2 + 1) + 8LL);
    v11 = 0x8000000000000000LL;
  }
  else
  {
    v10 = 0;
    v8 = 0;
    v11 = 1;
    v9 = v2;
  }
  v15 = *v9;
  if ( v15 == 2 )
  {
    v17 = 0;
    v16 = *(*(v9 + 1) + 8LL);
  }
  else
  {
    if ( v15 != 1 )
    {
      v17 = 0;
      v16 = 0;
      v18 = 1;
      if ( v2 != v9 )
        goto LABEL_31;
      goto LABEL_20;
    }
    v16 = 0;
    v17 = *(v9 + 1) + 8LL;
  }
  v18 = 0x8000000000000000LL;
  if ( v2 != v9 )
    goto LABEL_31;
LABEL_20:
  v19 = *v2;
  if ( v19 == 1 )
  {
    if ( v8 == v17 )
      return 0;
    v10 = (v8 + 56);
    goto LABEL_27;
  }
  if ( v19 != 2 )
  {
    if ( v11 != v18 )
      goto LABEL_31;
    return 0;
  }
  if ( v10 != v16 && v10 )
  {
LABEL_27:
    if ( *v10 == 1 )
    {
      Databind::NlohmannJsonInReflector::pushStack(a1);
      *(a1 + 40) = v10;
      return 1;
    }
  }
  return 0;
}

//----- (00000000002E71F0) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::getNextIntArray(__int64 a1, __int64 a2)
{
  char v4; // w21
  unsigned __int8 *v5; // x8
  int v6; // w9
  __int64 v7; // x22
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  int v10; // w9
  int *v11; // x8
  unsigned __int64 v12; // x21
  __int64 v13; // x10
  __int64 v14; // x12
  int *v15; // x10
  _DWORD *v16; // x11
  __int64 v17; // x10
  bool v18; // cc
  __int64 v19; // x11
  _OWORD *v20; // x14
  __int128 *v21; // x15
  __int64 v22; // x16
  __int128 v23; // q0
  __int128 v24; // q1
  int v25; // t1
  int v26; // w24
  unsigned __int8 *v27; // x8
  int v28; // w26
  int *v29; // x8
  int v30; // w9
  int NextInt; // w0
  int v32; // w22
  int v33; // w27
  __int64 v34; // x0
  unsigned __int64 v35; // x0
  int *v36; // x8
  __int64 v37; // x9
  unsigned __int64 v38; // x23
  __int64 v39; // x11
  int *v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x9
  __int64 v43; // x10
  _OWORD *v44; // x13
  __int128 *v45; // x14
  __int64 v46; // x15
  __int128 v47; // q0
  __int128 v48; // q1
  int v49; // t1
  _BYTE v50[16]; // [xsp+0h] [xbp-60h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("NlohmannJsonInReflector: no current array exists");
  String::String(v50, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12517);
  v4 = Databind::NlohmannJsonInReflector::enterArray(a1, v50);
  String::~String(v50);
  *(a2 + 12) = 0;
  if ( (v4 & 1) == 0 )
    return;
  v5 = *(a1 + 48);
  if ( v5 )
  {
    v6 = *v5;
    if ( *v5 )
      goto LABEL_6;
LABEL_10:
    LODWORD(v7) = 0;
    goto LABEL_13;
  }
  Debugger::error("NlohmannJsonInReflector: no current array exists");
  v5 = *(a1 + 48);
  v6 = *v5;
  if ( !*v5 )
    goto LABEL_10;
LABEL_6:
  if ( v6 == 1 )
  {
    v7 = *(*(v5 + 1) + 16LL);
  }
  else if ( v6 == 2 )
  {
    v7 = (*(*(v5 + 1) + 8LL) - **(v5 + 1)) >> 4;
  }
  else
  {
    LODWORD(v7) = 1;
  }
LABEL_13:
  if ( *(a2 + 8) >= v7 )
    goto LABEL_29;
  if ( v7 >> 62 )
    v8 = -1;
  else
    v8 = 4LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a2 + 12);
  v11 = *a2;
  v12 = v9;
  v13 = (v10 - 1);
  if ( v10 >= 1 )
  {
    v14 = v13 + 1;
    if ( (v13 + 1) >= 8 )
    {
      v17 = 4 * v13 + 4;
      if ( v9 >= v11 + v17 || (v18 = v9 + v17 > v11, v15 = *a2, v16 = v9, !v18) )
      {
        v19 = v14 & 0x1FFFFFFF8LL;
        v20 = (v9 + 16);
        v10 -= v14 & 0xFFFFFFF8;
        v15 = &v11[v19];
        v16 = (v9 + v19 * 4);
        v21 = (v11 + 4);
        v22 = v14 & 0x1FFFFFFF8LL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 8;
          v21 += 2;
          *(v20 - 1) = v23;
          *v20 = v24;
          v20 += 2;
        }
        while ( v22 );
        if ( v14 == (v14 & 0x1FFFFFFF8LL) )
          goto LABEL_26;
      }
    }
    else
    {
      v15 = *a2;
      v16 = v9;
    }
    do
    {
      v25 = *v15++;
      --v10;
      *v16++ = v25;
    }
    while ( v10 > 0 );
  }
LABEL_26:
  if ( v11 )
    ___ZdaPv(v11);
  *a2 = v12;
  *(a2 + 8) = v7;
LABEL_29:
  v26 = 0;
  v27 = *(a1 + 48);
  if ( !v27 )
    goto LABEL_38;
LABEL_33:
  v30 = *v27;
  if ( !*v27 )
  {
    while ( 1 )
    {
      if ( v26 >= 0 )
        goto LABEL_63;
LABEL_44:
      NextInt = Databind::NlohmannJsonInReflector::getNextInt(a1);
      v28 = *(a2 + 12);
      v32 = NextInt;
      if ( v28 == *(a2 + 8) )
      {
        v33 = 2 * v28 ? 2 * v28 : 5;
        if ( v28 < v33 )
          break;
      }
LABEL_32:
      v29 = *a2;
      *(a2 + 12) = v28 + 1;
      ++v26;
      v29[v28] = v32;
      v27 = *(a1 + 48);
      if ( v27 )
        goto LABEL_33;
LABEL_38:
      Debugger::error("NlohmannJsonInReflector: no current array exists");
      v27 = *(a1 + 48);
      v30 = *v27;
      if ( *v27 )
        goto LABEL_34;
    }
    if ( v33 >> 62 )
      v34 = -1;
    else
      v34 = 4LL * v33;
    v35 = ___Znam(v34);
    v36 = *a2;
    v37 = (v28 - 1);
    v38 = v35;
    if ( v28 >= 1 )
    {
      v39 = v37 + 1;
      if ( (v37 + 1) >= 8 )
      {
        v42 = v37;
        if ( v35 >= &v36[v42 + 1] || (v18 = v35 + v42 * 4 + 4 > v36, v40 = *a2, v41 = v35, !v18) )
        {
          v43 = v39 & 0x1FFFFFFF8LL;
          v44 = (v35 + 16);
          v28 -= v39 & 0xFFFFFFF8;
          v40 = &v36[v43];
          v41 = (v35 + v43 * 4);
          v45 = (v36 + 4);
          v46 = v39 & 0x1FFFFFFF8LL;
          do
          {
            v47 = *(v45 - 1);
            v48 = *v45;
            v46 -= 8;
            v45 += 2;
            *(v44 - 1) = v47;
            *v44 = v48;
            v44 += 2;
          }
          while ( v46 );
          if ( v39 == (v39 & 0x1FFFFFFF8LL) )
            goto LABEL_61;
        }
      }
      else
      {
        v40 = *a2;
        v41 = v35;
      }
      do
      {
        v49 = *v40++;
        --v28;
        *v41++ = v49;
      }
      while ( v28 > 0 );
    }
LABEL_61:
    if ( v36 )
      ___ZdaPv(v36);
    v28 = *(a2 + 12);
    *a2 = v38;
    *(a2 + 8) = v33;
    goto LABEL_32;
  }
LABEL_34:
  if ( v30 == 1 )
  {
    if ( v26 < *(*(v27 + 1) + 16LL) )
      goto LABEL_44;
  }
  else if ( v30 == 2 )
  {
    if ( v26 < ((*(*(v27 + 1) + 8LL) - **(v27 + 1)) >> 4) )
      goto LABEL_44;
  }
  else if ( v26 < 1 )
  {
    goto LABEL_44;
  }
LABEL_63:
  Databind::NlohmannJsonInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F5DBC) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::reflectLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return Databind::NlohmannJsonInReflector::getLong(a1, a3, a4);
}

//----- (000000000041266C) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::enterArray(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // x21
  const char *v4; // x1
  const char *v5; // x8
  const char *v6; // t1
  int v7; // w8
  __int64 v8; // x0
  unsigned __int8 *v9; // x9
  _BYTE *v10; // x20
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  __int64 v13; // x9
  _QWORD *v14; // x10
  int v15; // w10
  _BYTE *v16; // x10
  __int64 v17; // x11
  __int64 v18; // x12
  int v19; // w9
  const char *v21; // [xsp+8h] [xbp-18h] BYREF

  v2 = *(a1 + 40);
  if ( !v2 )
  {
    v12 = *(a1 + 56);
    v13 = *(a1 + 48);
    *(a1 + 56) = v12 + 1;
    if ( *v13 != 2 || (v14 = *(v13 + 8), v12 >= (v14[1] - *v14) >> 4) )
LABEL_31:
      __abort();
    v10 = (*v14 + 16 * v12);
    if ( !v10 )
      return 0;
    goto LABEL_27;
  }
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( *(v4 - 1) < 8 )
    v5 = v4;
  v21 = v5;
  v7 = *v2;
  if ( v7 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
           *(v2 + 1),
           &v21);
    v9 = *(a1 + 40);
    v10 = 0;
    v11 = 0x8000000000000000LL;
  }
  else if ( v7 == 2 )
  {
    v8 = 0;
    v9 = v2;
    v10 = *(*(v2 + 1) + 8LL);
    v11 = 0x8000000000000000LL;
  }
  else
  {
    v10 = 0;
    v8 = 0;
    v11 = 1;
    v9 = v2;
  }
  v15 = *v9;
  if ( v15 == 2 )
  {
    v17 = 0;
    v16 = *(*(v9 + 1) + 8LL);
  }
  else
  {
    if ( v15 != 1 )
    {
      v17 = 0;
      v16 = 0;
      v18 = 1;
      if ( v2 != v9 )
        goto LABEL_31;
      goto LABEL_20;
    }
    v16 = 0;
    v17 = *(v9 + 1) + 8LL;
  }
  v18 = 0x8000000000000000LL;
  if ( v2 != v9 )
    goto LABEL_31;
LABEL_20:
  v19 = *v2;
  if ( v19 == 1 )
  {
    if ( v8 == v17 )
      return 0;
    v10 = (v8 + 56);
    goto LABEL_27;
  }
  if ( v19 != 2 )
  {
    if ( v11 != v18 )
      goto LABEL_31;
    return 0;
  }
  if ( v10 != v16 && v10 )
  {
LABEL_27:
    if ( *v10 == 2 )
    {
      Databind::NlohmannJsonInReflector::pushStack(a1);
      *(a1 + 48) = v10;
      return 1;
    }
  }
  return 0;
}

//----- (0000000000466158) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::destruct(__int64 a1)
{
  if ( *(a1 + 20) )
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
  *(a1 + 20) = 0;
  *(a1 + 36) = 0;
  *(a1 + 52) = 0;
  *(a1 + 44) = 0;
}

//----- (0000000000478840) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::reflectInt(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return Databind::NlohmannJsonInReflector::getInt(a1, a3, a4);
}

//----- (000000000051B8D0) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonInReflector::getNextBool(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x9
  _QWORD *v4; // x10
  _BOOL4 v5; // w19
  char v7[8]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v8; // [xsp+8h] [xbp-18h] BYREF

  v1 = *(a1 + 48);
  if ( !v1 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current array exists");
    v1 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  if ( *v1 != 2 || (v4 = *(v1 + 8), v3 >= (v4[1] - *v4) >> 4) )
    __abort();
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v7,
    (*v4 + 16 * v3));
  if ( v7[0] == 4 )
    v5 = v8 != 0;
  else
    v5 = ZN8Databind9Reflector12DEFAULT_BOOLE != 0;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v8,
    v7[0]);
  return v5;
}
// B9EBF0: using guessed type char ZN8Databind9Reflector12DEFAULT_BOOLE;

//----- (000000000051BC14) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::enterNextObject(__int64 a1)
{
  char v2; // w19
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("NlohmannJsonInReflector: no current array exists");
  String::String(v4, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12517);
  v2 = Databind::NlohmannJsonInReflector::enterObject(a1, v4);
  String::~String(v4);
  return v2 & 1;
}

//----- (0000000000562AA8) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::reflectNextObjectOptional(__int64 a1)
{
  char v2; // w19
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("NlohmannJsonInReflector: no current array exists");
  String::String(v4, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12517);
  v2 = Databind::NlohmannJsonInReflector::enterObject(a1, v4);
  String::~String(v4);
  return v2 & 1;
}

//----- (0000000000598FE0) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::getInt(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 *v3; // x21
  const char *v4; // x1
  const char *v5; // x8
  const char *v6; // t1
  int v8; // w8
  __int64 v9; // x0
  __int64 v10; // x9
  unsigned __int8 *v11; // x10
  unsigned int *v12; // x8
  int v14; // w11
  unsigned int *v15; // x11
  __int64 v16; // x12
  __int64 v17; // x13
  int v18; // w10
  const char *v20; // [xsp+8h] [xbp-18h] BYREF

  v3 = *(a1 + 40);
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( *(v4 - 1) < 8 )
    v5 = v4;
  v20 = v5;
  v8 = *v3;
  if ( v8 == 1 )
  {
    v9 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
           *(v3 + 1),
           &v20);
    v11 = *(a1 + 40);
    v12 = 0;
    v10 = 0x8000000000000000LL;
  }
  else if ( v8 == 2 )
  {
    v9 = 0;
    v10 = 0x8000000000000000LL;
    v11 = v3;
    v12 = *(*(v3 + 1) + 8LL);
  }
  else
  {
    v12 = 0;
    v9 = 0;
    v10 = 1;
    v11 = v3;
  }
  v14 = *v11;
  if ( v14 == 2 )
  {
    v16 = 0;
    v15 = *(*(v11 + 1) + 8LL);
  }
  else
  {
    if ( v14 != 1 )
    {
      v16 = 0;
      v15 = 0;
      v17 = 1;
      if ( v3 != v11 )
        goto LABEL_24;
      goto LABEL_15;
    }
    v15 = 0;
    v16 = *(v11 + 1) + 8LL;
  }
  v17 = 0x8000000000000000LL;
  if ( v3 != v11 )
LABEL_24:
    __abort();
LABEL_15:
  v18 = *v3;
  if ( v18 == 1 )
  {
    if ( v9 != v16 )
    {
      v12 = (v9 + 56);
      goto LABEL_21;
    }
  }
  else
  {
    if ( v18 == 2 )
    {
      if ( v12 == v15 )
        return a3;
LABEL_21:
      switch ( *v12 )
      {
        case 4:
          return *(v12 + 8);
        case 5:
        case 6:
          return v12[2];
        case 7:
          return *(v12 + 1);
        default:
          goto LABEL_24;
      }
    }
    if ( v10 != v17 )
      goto LABEL_24;
  }
  return a3;
}

//----- (00000000005C4F70) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::reflectNextObject(__int64 a1)
{
  char v2; // w19
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("NlohmannJsonInReflector: no current array exists");
  String::String(v4, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12517);
  v2 = Databind::NlohmannJsonInReflector::enterObject(a1, v4);
  String::~String(v4);
  return v2 & 1;
}

//----- (00000000005CDFB0) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonInReflector::getBool(__int64 a1, __int64 a2, bool a3)
{
  unsigned __int8 *v3; // x22
  const char *v7; // x8
  const char *v8; // x21
  const char *v9; // t1
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x9
  unsigned __int8 *v13; // x10
  _BYTE *v14; // x8
  int v15; // w11
  _BYTE *v16; // x11
  __int64 v17; // x12
  __int64 v18; // x13
  int v19; // w10
  const char *v21; // [xsp+8h] [xbp-28h] BYREF

  v3 = *(a1 + 40);
  if ( !v3 )
  {
    Debugger::error("NlohmannJsonInReflector: no current object exists");
    v3 = *(a1 + 40);
  }
  v9 = *(a2 + 8);
  v8 = (a2 + 8);
  v7 = v9;
  if ( *(v8 - 1) < 8 )
    v7 = v8;
  v21 = v7;
  v10 = *v3;
  if ( v10 == 1 )
  {
    v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
            *(v3 + 1),
            &v21);
    v13 = *(a1 + 40);
    v14 = 0;
    v12 = 0x8000000000000000LL;
  }
  else if ( v10 == 2 )
  {
    v11 = 0;
    v12 = 0x8000000000000000LL;
    v13 = v3;
    v14 = *(*(v3 + 1) + 8LL);
  }
  else
  {
    v14 = 0;
    v11 = 0;
    v12 = 1;
    v13 = v3;
  }
  v15 = *v13;
  if ( v15 == 2 )
  {
    v17 = 0;
    v16 = *(*(v13 + 1) + 8LL);
  }
  else
  {
    if ( v15 != 1 )
    {
      v17 = 0;
      v16 = 0;
      v18 = 1;
      if ( v3 != v13 )
        goto LABEL_27;
      goto LABEL_17;
    }
    v16 = 0;
    v17 = *(v13 + 1) + 8LL;
  }
  v18 = 0x8000000000000000LL;
  if ( v3 != v13 )
LABEL_27:
    __abort();
LABEL_17:
  v19 = *v3;
  if ( v19 == 1 )
  {
    if ( v11 == v17 )
      return a3;
    v14 = (v11 + 56);
    goto LABEL_23;
  }
  if ( v19 == 2 )
  {
    if ( v14 == v16 )
      return a3;
LABEL_23:
    if ( *v14 != 4 )
      goto LABEL_27;
    return v14[8] != 0;
  }
  if ( v12 != v18 )
    goto LABEL_27;
  return a3;
}

//----- (00000000005F1280) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::getNextLong(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x9
  _QWORD *v4; // x10
  __int64 v5; // x19
  char v7[8]; // [xsp+0h] [xbp-20h] BYREF
  double v8; // [xsp+8h] [xbp-18h] BYREF

  v1 = *(a1 + 48);
  if ( !v1 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current array exists");
    v1 = *(a1 + 48);
  }
  v3 = *(a1 + 56);
  *(a1 + 56) = v3 + 1;
  if ( *v1 != 2 )
    goto LABEL_13;
  v4 = *(v1 + 8);
  if ( v3 >= (v4[1] - *v4) >> 4 )
    goto LABEL_13;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v7,
    (*v4 + 16 * v3));
  if ( v7[0] - 5 > 2 )
  {
    v5 = 0;
    goto LABEL_12;
  }
  if ( v7[0] != 5 )
  {
    if ( v7[0] == 7 )
    {
      v5 = v8;
      goto LABEL_12;
    }
    if ( v7[0] != 6 )
LABEL_13:
      __abort();
  }
  v5 = *&v8;
LABEL_12:
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v8,
    v7[0]);
  return v5;
}

//----- (00000000005F1434) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::getLong(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v3; // x22
  const char *v7; // x8
  const char *v8; // x21
  const char *v9; // t1
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x9
  unsigned __int8 *v13; // x10
  _BYTE *v14; // x8
  int v15; // w11
  _BYTE *v16; // x11
  __int64 v17; // x12
  __int64 v18; // x13
  int v19; // w10
  const char *v21; // [xsp+8h] [xbp-28h] BYREF

  v3 = *(a1 + 40);
  if ( !v3 )
  {
    Debugger::error("NlohmannJsonInReflector: no current object exists");
    v3 = *(a1 + 40);
  }
  v9 = *(a2 + 8);
  v8 = (a2 + 8);
  v7 = v9;
  if ( *(v8 - 1) < 8 )
    v7 = v8;
  v21 = v7;
  v10 = *v3;
  if ( v10 == 1 )
  {
    v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
            *(v3 + 1),
            &v21);
    v13 = *(a1 + 40);
    v14 = 0;
    v12 = 0x8000000000000000LL;
  }
  else if ( v10 == 2 )
  {
    v11 = 0;
    v12 = 0x8000000000000000LL;
    v13 = v3;
    v14 = *(*(v3 + 1) + 8LL);
  }
  else
  {
    v14 = 0;
    v11 = 0;
    v12 = 1;
    v13 = v3;
  }
  v15 = *v13;
  if ( v15 == 2 )
  {
    v17 = 0;
    v16 = *(*(v13 + 1) + 8LL);
  }
  else
  {
    if ( v15 != 1 )
    {
      v17 = 0;
      v16 = 0;
      v18 = 1;
      if ( v3 != v13 )
        goto LABEL_26;
      goto LABEL_17;
    }
    v16 = 0;
    v17 = *(v13 + 1) + 8LL;
  }
  v18 = 0x8000000000000000LL;
  if ( v3 != v13 )
LABEL_26:
    __abort();
LABEL_17:
  v19 = *v3;
  if ( v19 == 1 )
  {
    if ( v11 != v17 )
    {
      v14 = (v11 + 56);
      goto LABEL_23;
    }
  }
  else
  {
    if ( v19 == 2 )
    {
      if ( v14 == v16 )
        return a3;
LABEL_23:
      switch ( *v14 )
      {
        case 4:
          return v14[8];
        case 5:
        case 6:
          return *(v14 + 1);
        case 7:
          return *(v14 + 1);
        default:
          goto LABEL_26;
      }
    }
    if ( v12 != v18 )
      goto LABEL_26;
  }
  return a3;
}

//----- (00000000005F9B54) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::getArraySize(__int64 a1)
{
  unsigned __int8 *v1; // x8
  int v2; // w9

  v1 = *(a1 + 48);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
      goto LABEL_3;
    return 0;
  }
  Debugger::error("NlohmannJsonInReflector: no current array exists");
  v1 = *(a1 + 48);
  v2 = *v1;
  if ( !*v1 )
    return 0;
LABEL_3:
  if ( v2 == 1 )
    return *(*(v1 + 1) + 16LL);
  if ( v2 == 2 )
    return (*(*(v1 + 1) + 8LL) - **(v1 + 1)) >> 4;
  return 1;
}

//----- (0000000000687014) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::enterNextArray(__int64 a1)
{
  char v2; // w19
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 48) )
    Debugger::error("NlohmannJsonInReflector: no current array exists");
  String::String(v4, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12517);
  v2 = Databind::NlohmannJsonInReflector::enterArray(a1, v4);
  String::~String(v4);
  return v2 & 1;
}

//----- (0000000000688098) ----------------------------------------------------
void __usercall Databind::NlohmannJsonInReflector::getNextString(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x9
  unsigned __int64 v5; // x8
  _QWORD *v6; // x10
  char *v7; // x1
  unsigned __int8 v8; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v9[7]; // [xsp+9h] [xbp-37h] BYREF
  void *v10; // [xsp+18h] [xbp-28h]
  char v11[8]; // [xsp+20h] [xbp-20h] BYREF
  __int64 v12; // [xsp+28h] [xbp-18h] BYREF

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v5 = *(a1 + 56);
  *(a1 + 56) = v5 + 1;
  if ( *v2 != 2 || (v6 = *(v2 + 8), v5 >= (v6[1] - *v6) >> 4) )
    __abort();
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v11,
    (*v6 + 16 * v5));
  if ( v11[0] == 3 )
  {
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
      v11,
      &v8);
    if ( (v8 & 1) != 0 )
      v7 = v10;
    else
      v7 = v9;
    String::String(a2, v7);
    if ( (v8 & 1) != 0 )
      ___ZdlPv(v10);
  }
  else
  {
    String::String(a2, &Databind::Reflector::DEFAULT_STRING);
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v12,
    v11[0]);
}

//----- (00000000006C36FC) ----------------------------------------------------
long double __fastcall Databind::NlohmannJsonInReflector::getNextFloat(__int64 a1)
{
  long double v1; // q8
  __int64 v2; // x8
  unsigned __int64 v4; // x9
  _QWORD *v5; // x10
  char v7[8]; // [xsp+0h] [xbp-20h] BYREF
  double v8; // [xsp+8h] [xbp-18h] BYREF

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current array exists");
    v2 = *(a1 + 48);
  }
  v4 = *(a1 + 56);
  *(a1 + 56) = v4 + 1;
  if ( *v2 != 2 )
    goto LABEL_14;
  v5 = *(v2 + 8);
  if ( v4 >= (v5[1] - *v5) >> 4 )
    goto LABEL_14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v7,
    (*v5 + 16 * v4));
  if ( v7[0] - 5 > 2 )
  {
    LODWORD(v1) = 0;
    goto LABEL_13;
  }
  if ( v7[0] == 5 )
  {
    *&v1 = *&v8;
    goto LABEL_13;
  }
  if ( v7[0] == 7 )
  {
    *&v1 = v8;
    goto LABEL_13;
  }
  if ( v7[0] != 6 )
LABEL_14:
    __abort();
  *&v1 = *&v8;
LABEL_13:
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v8,
    v7[0]);
  return v1;
}
// 6C37C4: variable 'v1' is possibly undefined

//----- (00000000006CA070) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::exitObject(__int64 a1)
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
    Debugger::error("exitObject called while no current object exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
  v3 = *(a1 + 36);
  if ( v3 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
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
    Debugger::error("NlohmannJsonInReflector - Unsupported object type in stack");
  }
}

//----- (00000000006E6FF8) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::pushStack(__int64 a1)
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

//----- (00000000006EEF1C) ----------------------------------------------------
long double __fastcall Databind::NlohmannJsonInReflector::reflectFloat(
        __int64 a1,
        __int64 a2,
        double a3,
        long double a4)
{
  unsigned __int8 *v4; // x21
  const char *v8; // x8
  const char *v9; // x20
  const char *v10; // t1
  int v11; // w8
  __int64 v12; // x0
  __int64 v13; // x9
  unsigned __int8 *v14; // x10
  __int64 *v15; // x8
  int v16; // w11
  __int64 *v17; // x11
  __int64 v18; // x12
  __int64 v19; // x13
  int v20; // w10
  __int64 v22; // x29
  __int64 v23; // x30
  __int64 v24; // d8
  const char *v25; // [xsp+8h] [xbp-38h] BYREF
  __int64 v26; // [xsp+10h] [xbp-30h]
  __int64 v27; // [xsp+30h] [xbp-10h]
  __int64 v28; // [xsp+38h] [xbp-8h]

  v26 = v24;
  v27 = v22;
  v28 = v23;
  v4 = *(a1 + 40);
  if ( !v4 )
  {
    Debugger::error("NlohmannJsonInReflector: no current object exists");
    v4 = *(a1 + 40);
  }
  v10 = *(a2 + 8);
  v9 = (a2 + 8);
  v8 = v10;
  if ( *(v9 - 1) < 8 )
    v8 = v9;
  v25 = v8;
  v11 = *v4;
  if ( v11 == 1 )
  {
    v12 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
            *(v4 + 1),
            &v25);
    v14 = *(a1 + 40);
    v15 = 0;
    v13 = 0x8000000000000000LL;
  }
  else if ( v11 == 2 )
  {
    v12 = 0;
    v13 = 0x8000000000000000LL;
    v14 = v4;
    v15 = *(*(v4 + 1) + 8LL);
  }
  else
  {
    v15 = 0;
    v12 = 0;
    v13 = 1;
    v14 = v4;
  }
  v16 = *v14;
  if ( v16 == 2 )
  {
    v18 = 0;
    v17 = *(*(v14 + 1) + 8LL);
  }
  else
  {
    if ( v16 != 1 )
    {
      v18 = 0;
      v17 = 0;
      v19 = 1;
      if ( v4 != v14 )
        goto LABEL_28;
      goto LABEL_17;
    }
    v17 = 0;
    v18 = *(v14 + 1) + 8LL;
  }
  v19 = 0x8000000000000000LL;
  if ( v4 != v14 )
LABEL_28:
    __abort();
LABEL_17:
  v20 = *v4;
  if ( v20 == 1 )
  {
    if ( v12 != v18 )
    {
      v15 = (v12 + 56);
      goto LABEL_23;
    }
  }
  else
  {
    if ( v20 == 2 )
    {
      if ( v15 == v17 )
        return a4;
LABEL_23:
      switch ( *v15 )
      {
        case 4:
          if ( *(v15 + 8) )
            *&a4 = 1.0;
          else
            *&a4 = 0.0;
          return a4;
        case 5:
          *&a4 = v15[1];
          return a4;
        case 6:
          *&a4 = v15[1];
          return a4;
        case 7:
          *&a4 = *(v15 + 1);
          return a4;
        default:
          goto LABEL_28;
      }
    }
    if ( v13 != v19 )
      goto LABEL_28;
  }
  return a4;
}
// 2BDB80: variable 'v24' is possibly undefined
// 2BDB8C: variable 'v22' is possibly undefined
// 2BDB8C: variable 'v23' is possibly undefined

//----- (00000000006F50F4) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::reflectLongArray(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // w0
  unsigned __int8 *v6; // x8
  int v7; // w9
  __int64 v8; // x22
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int v11; // w9
  __int64 *v12; // x8
  unsigned __int64 v13; // x21
  __int64 v14; // x10
  __int64 v15; // x12
  __int64 *v16; // x10
  _QWORD *v17; // x11
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x11
  _OWORD *v21; // x14
  __int128 *v22; // x15
  __int64 v23; // x16
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  int v27; // w24
  unsigned __int8 *v28; // x8
  __int64 *v29; // x8
  int v30; // w9
  __int64 NextLong; // x0
  int v32; // w26
  __int64 v33; // x22
  int v34; // w27
  __int64 v35; // x0
  unsigned __int64 v36; // x0
  __int64 *v37; // x8
  __int64 v38; // x13
  unsigned __int64 v39; // x23
  __int64 v40; // x11
  int v41; // w9
  __int64 *v42; // x10
  _QWORD *v43; // x12
  __int64 v44; // x12
  _OWORD *v45; // x14
  __int128 *v46; // x15
  __int64 v47; // x16
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1

  v5 = Databind::NlohmannJsonInReflector::enterArray(a1, a3);
  *(a2 + 12) = 0;
  if ( (v5 & 1) == 0 )
    return;
  v6 = *(a1 + 48);
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 )
      goto LABEL_4;
LABEL_9:
    LODWORD(v8) = 0;
    goto LABEL_12;
  }
  Debugger::error("NlohmannJsonInReflector: no current array exists");
  v6 = *(a1 + 48);
  v7 = *v6;
  if ( !*v6 )
    goto LABEL_9;
LABEL_4:
  if ( v7 == 1 )
  {
    v8 = *(*(v6 + 1) + 16LL);
  }
  else if ( v7 == 2 )
  {
    v8 = (*(*(v6 + 1) + 8LL) - **(v6 + 1)) >> 4;
  }
  else
  {
    LODWORD(v8) = 1;
  }
LABEL_12:
  if ( *(a2 + 8) < v8 )
  {
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *(a2 + 12);
    v12 = *a2;
    v13 = v10;
    v14 = (v11 - 1);
    if ( v11 < 1 )
      goto LABEL_25;
    v15 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v18 = 8 * v14 + 8;
      if ( v10 >= v12 + v18 || (v19 = v10 + v18 > v12, v16 = *a2, v17 = v10, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFFC;
        v16 = &v12[v20];
        v17 = (v10 + v20 * 8);
        v22 = (v12 + 2);
        v23 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v21 - 1) = v24;
          *v21 = v25;
          v21 += 2;
        }
        while ( v23 );
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v16 = *a2;
      v17 = v10;
    }
    do
    {
      v26 = *v16++;
      --v11;
      *v17++ = v26;
    }
    while ( v11 > 0 );
LABEL_25:
    if ( v12 )
      ___ZdaPv(v12);
    *a2 = v13;
    *(a2 + 8) = v8;
  }
  v27 = 0;
  v28 = *(a1 + 48);
  if ( !v28 )
    goto LABEL_37;
LABEL_32:
  v30 = *v28;
  if ( *v28 )
  {
LABEL_33:
    if ( v30 == 1 )
    {
      if ( v27 < *(*(v28 + 1) + 16LL) )
        goto LABEL_43;
    }
    else if ( v30 == 2 )
    {
      if ( v27 < ((*(*(v28 + 1) + 8LL) - **(v28 + 1)) >> 4) )
        goto LABEL_43;
    }
    else if ( v27 < 1 )
    {
      goto LABEL_43;
    }
  }
  else
  {
    while ( v27 < 0 )
    {
LABEL_43:
      NextLong = Databind::NlohmannJsonInReflector::getNextLong(a1);
      v32 = *(a2 + 12);
      v33 = NextLong;
      if ( v32 == *(a2 + 8) )
      {
        v34 = 2 * v32 ? 2 * v32 : 5;
        if ( v32 < v34 )
        {
          if ( v34 >> 61 )
            v35 = -1;
          else
            v35 = 8LL * v34;
          v36 = ___Znam(v35);
          v37 = *a2;
          v38 = (v32 - 1);
          v39 = v36;
          if ( v32 >= 1 )
          {
            v40 = v38 + 1;
            v41 = v32;
            v42 = *a2;
            v43 = v36;
            if ( (v38 + 1) < 4 )
              goto LABEL_64;
            if ( v36 < &v37[v38 + 1] )
            {
              v41 = v32;
              v42 = *a2;
              v43 = v36;
              if ( v36 + 8 * v38 + 8 > v37 )
                goto LABEL_64;
            }
            v44 = v40 & 0x1FFFFFFFCLL;
            v45 = (v36 + 16);
            v41 = v32 - (v40 & 0xFFFFFFFC);
            v42 = &v37[v44];
            v43 = (v36 + v44 * 8);
            v46 = (v37 + 2);
            v47 = v40 & 0x1FFFFFFFCLL;
            do
            {
              v48 = *(v46 - 1);
              v49 = *v46;
              v47 -= 4;
              v46 += 2;
              *(v45 - 1) = v48;
              *v45 = v49;
              v45 += 2;
            }
            while ( v47 );
            if ( v40 != (v40 & 0x1FFFFFFFCLL) )
            {
LABEL_64:
              do
              {
                v50 = *v42++;
                --v41;
                *v43++ = v50;
              }
              while ( v41 > 0 );
            }
          }
          if ( v37 )
          {
            ___ZdaPv(v37);
            v32 = *(a2 + 12);
          }
          *a2 = v39;
          *(a2 + 8) = v34;
        }
      }
      v29 = *a2;
      *(a2 + 12) = v32 + 1;
      ++v27;
      v29[v32] = v33;
      v28 = *(a1 + 48);
      if ( v28 )
        goto LABEL_32;
LABEL_37:
      Debugger::error("NlohmannJsonInReflector: no current array exists");
      v28 = *(a1 + 48);
      v30 = *v28;
      if ( *v28 )
        goto LABEL_33;
    }
  }
  Databind::NlohmannJsonInReflector::exitArray(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000076F6D4) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonInReflector::reflectBool(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  return Databind::NlohmannJsonInReflector::getBool(a1, a3, a4 & 1);
}

//----- (00000000007DB930) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::popStack(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x12
  int v4; // w11
  __int64 v5; // x9
  unsigned __int8 *v6; // x8
  int v7; // w10
  int v8; // w10

  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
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
    Debugger::error("NlohmannJsonInReflector - Unsupported object type in stack");
  }
}

//----- (00000000007F9544) ----------------------------------------------------
_QWORD *__fastcall Databind::NlohmannJsonInReflector::getNextIntArray(__int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  Databind::NlohmannJsonInReflector::getNextIntArray(a1, v2);
  return v2;
}

//----- (000000000086334C) ----------------------------------------------------
void __usercall Databind::NlohmannJsonInReflector::reflectString(
        __int64 a1@<X0>,
        __int64 a2@<X2>,
        __int64 a3@<X3>,
        __int64 a4@<X8>)
{
  Databind::NlohmannJsonInReflector::getString(a1, a2, a3, a4);
}

//----- (000000000089DFEC) ----------------------------------------------------
void __usercall Databind::NlohmannJsonInReflector::getString(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X8>)
{
  unsigned __int8 *v4; // x23
  const char *v9; // x8
  const char *v10; // x22
  const char *v11; // t1
  int v12; // w8
  __int64 v13; // x8
  unsigned __int8 *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x9
  __int64 v17; // x0
  int v18; // w11
  __int64 v19; // x11
  __int64 v20; // x12
  __int64 v21; // x13
  int v22; // w10
  char *v23; // x1
  unsigned __int8 v24; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v25[7]; // [xsp+9h] [xbp-47h] BYREF
  void *v26; // [xsp+18h] [xbp-38h]
  const char *v27; // [xsp+28h] [xbp-28h] BYREF

  v4 = *(a1 + 40);
  if ( !v4 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current object exists");
    v4 = *(a1 + 40);
  }
  v11 = *(a2 + 8);
  v10 = (a2 + 8);
  v9 = v11;
  if ( *(v10 - 1) < 8 )
    v9 = v10;
  v27 = v9;
  v12 = *v4;
  if ( v12 == 1 )
  {
    v17 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
            *(v4 + 1),
            &v27);
    v14 = *(a1 + 40);
    v13 = v17;
    v15 = 0;
    v16 = 0x8000000000000000LL;
  }
  else if ( v12 == 2 )
  {
    v13 = 0;
    v14 = v4;
    v15 = *(*(v4 + 1) + 8LL);
    v16 = 0x8000000000000000LL;
  }
  else
  {
    v15 = 0;
    v13 = 0;
    v16 = 1;
    v14 = v4;
  }
  v18 = *v14;
  if ( v18 == 2 )
  {
    v20 = 0;
    v19 = *(*(v14 + 1) + 8LL);
  }
  else
  {
    if ( v18 != 1 )
    {
      v20 = 0;
      v19 = 0;
      v21 = 1;
      if ( v4 != v14 )
        goto LABEL_31;
      goto LABEL_17;
    }
    v19 = 0;
    v20 = *(v14 + 1) + 8LL;
  }
  v21 = 0x8000000000000000LL;
  if ( v4 != v14 )
LABEL_31:
    __abort();
LABEL_17:
  v22 = *v4;
  if ( v22 == 1 )
  {
    if ( v13 == v20 )
      goto LABEL_29;
    v15 = v13 + 56;
  }
  else
  {
    if ( v22 != 2 )
    {
      if ( v16 != v21 )
        goto LABEL_31;
      goto LABEL_29;
    }
    if ( v15 == v19 )
    {
LABEL_29:
      String::String(a4, a3);
      return;
    }
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
    v15,
    &v24);
  if ( (v24 & 1) != 0 )
    v23 = v26;
  else
    v23 = v25;
  String::String(a4, v23);
  if ( (v24 & 1) != 0 )
    ___ZdlPv(v26);
}

//----- (00000000008AB4C4) ----------------------------------------------------
__int64 __fastcall Databind::NlohmannJsonInReflector::reflectStringPtr(__int64 a1, void *a2, __int64 a3)
{
  unsigned __int8 *v6; // x22
  const char *v7; // x8
  const char *v8; // x19
  const char *v9; // t1
  int v10; // w8
  __int64 v11; // x20
  unsigned __int8 *v12; // x9
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  int v16; // w10
  __int64 v17; // x10
  __int64 v18; // x11
  __int64 v19; // x12
  int v20; // w9
  __int64 v21; // x21
  __int64 v22; // x0
  int v23; // w8
  char *v24; // x1
  unsigned __int8 v26; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v27[7]; // [xsp+1h] [xbp-3Fh] BYREF
  void *v28; // [xsp+10h] [xbp-30h]
  const char *v29; // [xsp+18h] [xbp-28h] BYREF

  if ( a2 )
  {
    String::~String(a2);
    ___ZdlPv(a2);
  }
  v6 = *(a1 + 40);
  if ( !v6 )
  {
    Debugger::error("LogicNlohmannJsonInReflector: no current object exists");
    v6 = *(a1 + 40);
  }
  v9 = *(a3 + 8);
  v8 = (a3 + 8);
  v7 = v9;
  if ( *(v8 - 1) < 8 )
    v7 = v8;
  v29 = v7;
  v10 = *v6;
  if ( v10 == 1 )
  {
    v15 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
            *(v6 + 1),
            &v29);
    v12 = *(a1 + 40);
    v11 = v15;
    v13 = 0;
    v14 = 0x8000000000000000LL;
  }
  else if ( v10 == 2 )
  {
    v11 = 0;
    v12 = v6;
    v13 = *(*(v6 + 1) + 8LL);
    v14 = 0x8000000000000000LL;
  }
  else
  {
    v13 = 0;
    v11 = 0;
    v14 = 1;
    v12 = v6;
  }
  v16 = *v12;
  if ( v16 == 2 )
  {
    v18 = 0;
    v17 = *(*(v12 + 1) + 8LL);
  }
  else
  {
    if ( v16 != 1 )
    {
      v18 = 0;
      v17 = 0;
      v19 = 1;
      if ( v6 != v12 )
        goto LABEL_35;
      goto LABEL_19;
    }
    v17 = 0;
    v18 = *(v12 + 1) + 8LL;
  }
  v19 = 0x8000000000000000LL;
  if ( v6 != v12 )
LABEL_35:
    __abort();
LABEL_19:
  v20 = *v6;
  if ( v20 == 1 )
  {
    if ( v11 != v18 )
      return 0;
  }
  else if ( v20 == 2 )
  {
    if ( v13 != v17 )
      return 0;
  }
  else if ( v14 != v19 )
  {
    return 0;
  }
  v22 = ___Znwm(0x10u);
  v23 = *v6;
  v21 = v22;
  if ( v23 != 2 )
  {
    if ( v23 != 1 )
      goto LABEL_35;
    v13 = v11 + 56;
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
    v13,
    &v26);
  if ( (v26 & 1) != 0 )
    v24 = v28;
  else
    v24 = v27;
  String::String(v21, v24);
  if ( (v26 & 1) != 0 )
    ___ZdlPv(v28);
  return v21;
}

//----- (0000000000963028) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::exitArray(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x12
  int v4; // w11
  __int64 v5; // x9
  unsigned __int8 *v6; // x8
  int v7; // w10
  int v8; // w10

  if ( !*(a1 + 48) )
    Debugger::error("exitArray called while no current array exists");
  if ( *(a1 + 20) <= 0 )
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
  v2 = *(a1 + 36);
  if ( v2 <= 0 )
  {
    Debugger::error("Mismatched begin/end or enter/exits in LogicNlohmannJsonInReflector");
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
    Debugger::error("NlohmannJsonInReflector - Unsupported object type in stack");
  }
}

//----- (00000000009D1BBC) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::~NlohmannJsonInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D6ABD8;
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
// D6ABD8: using guessed type void (__fastcall *off_D6ABD8[2])(Databind::NlohmannJsonInReflector *__hidden this);

//----- (0000000000A07610) ----------------------------------------------------
void __fastcall Databind::NlohmannJsonInReflector::~NlohmannJsonInReflector(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D6ABD8;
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
// D6ABD8: using guessed type void (__fastcall *off_D6ABD8[2])(Databind::NlohmannJsonInReflector *__hidden this);

//----- (0000000000A51254) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonInReflector::isInArray(__int64 a1)
{
  return *(a1 + 48) != 0;
}

//----- (0000000000A5EBD4) ----------------------------------------------------
bool __fastcall Databind::NlohmannJsonInReflector::isInObject(__int64 a1)
{
  return *(a1 + 40) != 0;
}
