//
// Group: wendelstein
// Total functions: 7
//

//----- (00000000004297A8) ----------------------------------------------------
void __usercall wendelstein::loadComponent(__int64 a1@<X0>, _QWORD *a2@<X1>, __int64 *a3@<X8>)
{
  unsigned __int8 v6; // w8
  __int64 v7; // x22
  _QWORD *v8; // x0
  const char *v9; // x24
  size_t v10; // x0
  size_t v11; // x23
  char *v12; // x25
  unsigned __int64 v13; // x26
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 Instance; // x22
  _QWORD *v17; // x0
  std::__shared_weak_count *v18; // x22
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  __int64 v21; // x0
  __int64 v22; // x1
  _QWORD v23[2]; // [xsp+0h] [xbp-D0h] BYREF
  void (__fastcall **v24)(Databind::AbstractDatabindReflect *__hidden); // [xsp+10h] [xbp-C0h] BYREF
  char v25; // [xsp+18h] [xbp-B8h]
  __int64 v26; // [xsp+20h] [xbp-B0h]
  __int64 v27; // [xsp+28h] [xbp-A8h] BYREF
  unsigned __int64 *v28; // [xsp+30h] [xbp-A0h]
  __int64 v29; // [xsp+38h] [xbp-98h] BYREF
  size_t v30; // [xsp+40h] [xbp-90h]
  void *v31; // [xsp+48h] [xbp-88h]
  _BYTE v32[16]; // [xsp+50h] [xbp-80h] BYREF
  _BYTE v33[16]; // [xsp+60h] [xbp-70h] BYREF
  __int64 v34; // [xsp+70h] [xbp-60h] BYREF
  const char *v35; // [xsp+78h] [xbp-58h] BYREF

  String::String(v33, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830);
  String::String(v32, "__class");
  (*(*a1 + 80LL))(&v34, a1, v33, v32, &Databind::Reflector::DEFAULT_STRING);
  String::~String(v32);
  String::~String(v33);
  v6 = atomic_load(&ZGVZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance) )
  {
    ____cxa_atexit(
      std::unique_ptr<wendelstein::ComponentFactory>::~unique_ptr,
      &ZZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance);
  }
  v7 = ZZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance;
  if ( !ZZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance )
  {
    v8 = ___Znwm(0x18u);
    v8[1] = 0;
    v8[2] = 0;
    *v8 = v8 + 1;
    ZZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance = v8;
    wendelstein::ComponentFactory::initDefault(v8);
    v7 = ZZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance;
  }
  if ( SHIDWORD(v34) >= 8 )
    v9 = v35;
  else
    v9 = &v35;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v10 = __strlen(v9);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = ___Znwm(v13);
    v29 = v13 | 1;
    v30 = v11;
    v31 = v12;
    goto LABEL_12;
  }
  v12 = &v29 + 1;
  LOBYTE(v29) = 2 * v10;
  if ( v10 )
LABEL_12:
    __memcpy(v12, v9, v11);
  v12[v11] = 0;
  v14 = std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::find<std::string>(
          v7,
          &v29);
  if ( v7 + 8 == v14 )
  {
    *a3 = 0;
    a3[1] = 0;
    if ( (v29 & 1) != 0 )
LABEL_16:
      ___ZdlPv(v31);
  }
  else
  {
    v15 = *(v14 + 96);
    if ( !v15 )
      std::__throw_bad_function_call();
    (*(*v15 + 48LL))(v15);
    if ( (v29 & 1) != 0 )
      goto LABEL_16;
  }
  if ( *a3 )
  {
    Instance = Databind::getInstance();
    v17 = (*(**a3 + 8LL))(*a3, *a3);
    (*(*Instance + 16LL))(&v27, Instance, v17, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830, *a3);
    v18 = v28;
    if ( v28 )
    {
      v19 = v28 + 1;
      do
        v20 = __ldaxr(v19);
      while ( __stlxr(v20 - 1, v19) );
      if ( !v20 )
      {
        (*(*v18 + 16LL))(v18);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
      }
    }
    v21 = (*(**a3 + 8LL))(*a3);
    v22 = *a3;
    v24 = off_D7EDA0;
    v26 = v21;
    v25 = 1;
    Databind::AbstractDatabindReflect::reflect(&v24, v22, a1, a2);
  }
  else
  {
    String::format(v23, "Unknown wendelstein component '%s'");
    Debugger::warning();
    String::~String(v23);
  }
  String::~String(&v34);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);
// 120ADF0: using guessed type __guard ZGVZN11wendelstein16ComponentFactory11getInstanceEvE10s_instance;

//----- (0000000000469208) ----------------------------------------------------
void __usercall wendelstein::makeEmitterParamsMigrator(__int64 a1@<X0>, __int64 *a2@<X8>)
{
  _QWORD *v2; // x21
  _QWORD *v3; // x23
  signed __int64 v5; // x0
  char *v6; // x19
  char *i; // x22
  __int64 v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  _QWORD *v11; // x21
  signed __int64 v12; // x0
  __int64 v13; // x23
  _QWORD *v14; // x0
  char *v15; // x8
  __int64 v16; // x9
  unsigned __int64 *v17; // x9
  unsigned __int64 v18; // x10
  void (*v19)(void); // x8
  std::__shared_weak_count *v20; // x20
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  _QWORD v23[4]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD *v24; // [xsp+20h] [xbp-40h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v2 = *a1;
  v3 = *(a1 + 8);
  v5 = v3 - *a1;
  if ( v5 )
  {
    if ( (v5 >> 4) >> 60 )
      goto LABEL_35;
    v6 = ___Znwm(v5);
    for ( i = v6; v2 != v3; i += 16 )
    {
      *i = *v2;
      v8 = v2[1];
      *(i + 1) = v8;
      if ( v8 )
      {
        v9 = (v8 + 8);
        do
          v10 = __ldxr(v9);
        while ( __stxr(v10 + 1, v9) );
      }
      v2 += 2;
    }
  }
  else
  {
    v6 = 0;
    i = 0;
  }
  v24 = 0;
  v11 = ___Znwm(0x20u);
  v12 = i - v6;
  *v11 = &off_D2F158;
  v11[1] = 0;
  v11[2] = 0;
  v11[3] = 0;
  if ( i == v6 )
    goto LABEL_21;
  v13 = v12 >> 4;
  if ( (v12 >> 4) >> 60 )
LABEL_35:
    __abort();
  v14 = ___Znwm(v12);
  v11[1] = v14;
  v11[2] = v14;
  v11[3] = &v14[2 * v13];
  if ( v6 != i )
  {
    v15 = v6;
    do
    {
      *v14 = *v15;
      v16 = *(v15 + 1);
      v14[1] = v16;
      if ( v16 )
      {
        v17 = (v16 + 8);
        do
          v18 = __ldxr(v17);
        while ( __stxr(v18 + 1, v17) );
      }
      v15 += 16;
      v14 += 2;
    }
    while ( v15 != i );
  }
  v11[2] = v14;
LABEL_21:
  v24 = v11;
  Databind::Migrator::addMigrationStep<wendelstein::old_versions::EmitterParamsV0,wendelstein::Emitter::EmitterParams>(
    a2,
    1,
    v23);
  if ( v23 == v24 )
  {
    v19 = *(*v24 + 32LL);
  }
  else
  {
    if ( !v24 )
      goto LABEL_26;
    v19 = *(*v24 + 40LL);
  }
  v19();
LABEL_26:
  if ( v6 )
  {
    while ( i != v6 )
    {
      while ( 1 )
      {
        v20 = *(i - 1);
        i -= 16;
        if ( !v20 )
          break;
        v21 = (v20 + 8);
        do
          v22 = __ldaxr(v21);
        while ( __stlxr(v22 - 1, v21) );
        if ( v22 )
          break;
        (*(*v20 + 16LL))(v20);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
        if ( i == v6 )
          goto LABEL_33;
      }
    }
LABEL_33:
    ___ZdlPv(v6);
  }
}
// D2F158: using guessed type __int64 (__fastcall *off_D2F158)();

//----- (00000000005C4CEC) ----------------------------------------------------
void __usercall wendelstein::cloneComponents(__int64 *a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x21
  __int64 v5; // x22
  _OWORD *v6; // x8
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  __int128 v10; // [xsp+0h] [xbp-30h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::reserve(a2, (a1[1] - *a1) >> 4);
  v4 = *a1;
  v5 = a1[1];
  if ( *a1 != v5 )
  {
    do
    {
      while ( 1 )
      {
        (*(**v4 + 104LL))(&v10);
        v6 = a2[1];
        if ( v6 >= a2[2] )
          break;
        v4 += 16;
        *v6 = v10;
        v10 = 0u;
        a2[1] = v6 + 1;
        if ( v4 == v5 )
          return;
      }
      std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::__emplace_back_slow_path<std::shared_ptr<wendelstein::IEmitterComponent>>(
        a2,
        &v10);
      v7 = *(&v10 + 1);
      if ( *(&v10 + 1) )
      {
        v8 = (*(&v10 + 1) + 8LL);
        do
          v9 = __ldaxr(v8);
        while ( __stlxr(v9 - 1, v8) );
        if ( !v9 )
        {
          (*(*v7 + 16LL))(v7);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
        }
      }
      v4 += 16;
    }
    while ( v4 != v5 );
  }
}

//----- (00000000005D821C) ----------------------------------------------------
void __fastcall wendelstein::saveComponent(__int64 a1, __int64 *a2)
{
  char *v4; // x1
  __int64 v5; // x0
  void (__fastcall **v6)(Databind::AbstractDatabindReflect *__hidden); // [xsp+0h] [xbp-80h] BYREF
  char v7; // [xsp+8h] [xbp-78h]
  __int64 v8; // [xsp+10h] [xbp-70h]
  _BYTE v9[16]; // [xsp+18h] [xbp-68h] BYREF
  void *v10[2]; // [xsp+28h] [xbp-58h] BYREF
  void *v11; // [xsp+38h] [xbp-48h]
  _BYTE v12[16]; // [xsp+40h] [xbp-40h] BYREF
  _QWORD v13[2]; // [xsp+50h] [xbp-30h] BYREF

  (***a2)(v10, *a2);
  if ( (v10[0] & 1) != 0 )
    v4 = v11;
  else
    v4 = v10 + 1;
  String::String(v12, v4);
  String::String(v9, "__class");
  (*(*a1 + 80LL))(v13, a1, v12, v9, &Databind::Reflector::DEFAULT_STRING);
  String::~String(v13);
  String::~String(v9);
  String::~String(v12);
  if ( (v10[0] & 1) != 0 )
    ___ZdlPv(v11);
  v5 = (*(**a2 + 8LL))(*a2);
  v6 = off_D7EDA0;
  v7 = 1;
  v8 = v5;
  Databind::AbstractDatabindReflect::reflect(&v6, *a2, a1, 0);
}
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);

//----- (0000000000685AA8) ----------------------------------------------------
void __fastcall wendelstein::renderSprite(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 *a4, int a5, long double a6)
{
  __int64 v6; // x26
  __int64 v11; // x22
  __int128 v12; // q0
  __int128 v13; // q2
  __int128 v14; // q3
  _OWORD *v15; // x8
  unsigned __int64 v16; // x24
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x27
  __int64 v20; // x28
  __int64 v21; // x20
  unsigned __int64 v22; // x20
  unsigned __int64 v23; // x21
  float *v24; // x0
  float v25; // s0
  signed int v26; // w8
  __int64 v27; // x9
  __int64 v28; // x10
  _QWORD *v29; // x10
  unsigned __int64 v30; // x11
  unsigned __int64 v31; // t1
  int v33; // [xsp+10h] [xbp-E0h] BYREF
  int v34; // [xsp+14h] [xbp-DCh] BYREF
  __int64 v35; // [xsp+18h] [xbp-D8h] BYREF
  __int128 v36; // [xsp+20h] [xbp-D0h] BYREF
  __int64 v37; // [xsp+30h] [xbp-C0h]
  __int64 v38; // [xsp+40h] [xbp-B0h] BYREF
  int v39; // [xsp+48h] [xbp-A8h]
  _OWORD v40[4]; // [xsp+50h] [xbp-A0h] BYREF
  int v41; // [xsp+98h] [xbp-58h] BYREF
  __int16 v42; // [xsp+9Ch] [xbp-54h]
  char v43; // [xsp+9Eh] [xbp-52h]

  v6 = a1[43];
  v39 = 0;
  v38 = 0;
  if ( v6 )
    v11 = v6;
  else
    v11 = Stage::sm_pInstance;
  xMatrix44::xMatrix44(v40, a4, (a4 + 12), &v38, a3, 0.0, 0.0, 0.0, 1.0);
  v12 = v40[3];
  v14 = v40[0];
  v13 = v40[1];
  v15 = (*a1 + (a5 << 7));
  v15[3] = v40[2];
  v15[4] = v12;
  v15[1] = v14;
  v15[2] = v13;
  v16 = a5 >> 6;
  v17 = *a1;
  if ( (*(a1[6] + 8 * v16) & (1LL << a5)) != 0 )
    *(v17 + (a5 << 7) + 13) = 1;
  v18 = v17 + (a5 << 7);
  v19 = *(v18 + 80);
  v20 = *(v18 + 88);
  *(v11 + 1936) = v18;
  v21 = a2[4];
  a2[4] = 0;
  v37 = 0;
  v41 = -1;
  v42 = 0;
  v36 = xmmword_B99510;
  v43 = 0;
  if ( v6 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    Stage::addChild(v11, a2);
    (*(*a2 + 16LL))(a2, &v36, &v41, 3, a6);
    Stage::removeChild(v11, a2);
  }
  else
  {
    (*(*a2 + 16LL))(a2, &v36, &v41, 3, a6);
  }
  a2[4] = v21;
  *(v11 + 1936) = 0;
  if ( (*(a1[6] + 8 * v16) & (1LL << a5)) != 0 )
  {
    v22 = 0xAAAAAAAAAAAAAAABLL * ((v20 - v19) >> 3);
    v23 = 0xAAAAAAAAAAAAAAABLL * ((*(*a1 + (a5 << 7) + 88) - *(*a1 + (a5 << 7) + 80)) >> 3);
    if ( v22 < v23 )
    {
      v24 = xMatrix44::operator float *(a1 + 25);
      v25 = xMatrix44::transformVector3fZ(v24, a3);
      v26 = LODWORD(v25) ^ 0x80000000;
      if ( v25 >= 0.0 )
        v26 = 0x80000000 - (LODWORD(v25) ^ 0x80000000);
      v35 = v26;
      v27 = a1[3];
      v33 = v23;
      v34 = -1431655765 * ((v20 - v19) >> 3);
      v28 = v27 + 24LL * a5;
      v31 = *(v28 + 8);
      v29 = (v28 + 8);
      v30 = v31;
      if ( v31 >= v29[1] )
      {
        std::vector<wendelstein::MovieClipRendererData::BucketRange>::__emplace_back_slow_path<long &,int,int>(
          v27 + 24LL * a5,
          &v35,
          &v34,
          &v33);
      }
      else
      {
        *v30 = v26;
        *(v30 + 8) = v22;
        *(v30 + 12) = v23;
        *v29 = v30 + 16;
      }
    }
  }
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007CBED4) ----------------------------------------------------
__int64 __fastcall wendelstein::flushBucketRanges(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 result; // x0
  __int64 v7; // x23
  __int64 v8; // x24
  __int64 v9; // x22
  __int64 v10; // x25
  __int64 v11; // x26
  __int64 v12; // x27
  unsigned int *Shader; // x0
  __int64 v14; // x9
  __int64 v15; // x10

  VertexBuffer::updateVbo(a3, *(a1 + 104), -1431655765 * ((*(a1 + 112) - *(a1 + 104)) >> 3));
  result = __glActiveTexture(33984);
  v7 = *a2;
  v8 = a2[1];
  if ( *a2 != v8 )
  {
    v9 = Stage::sm_pInstance;
    do
    {
      v10 = *(v7 + 8);
      if ( v10 < *(v7 + 12) )
      {
        v11 = 24 * v10;
        do
        {
          v12 = *(a1 + 80) + v11;
          Shader = Stage::getShader(v9, *(v12 + 8) & 0x7F);
          Stage::bindShader(v9, Shader);
          GLImage::bind(*v12);
          Stage::bindBlendMode(v9, *(v12 + 8));
          result = Renderer::renderPart(a3, *(v12 + 12), *(v12 + 16) - *(v12 + 12));
          ++v10;
          v11 += 24;
        }
        while ( v10 < *(v7 + 12) );
      }
      v7 += 16;
    }
    while ( v7 != v8 );
    v7 = *a2;
  }
  v14 = *(a1 + 80);
  v15 = *(a1 + 104);
  *(a1 + 8) = 0;
  *(a1 + 12) = 256;
  *(a1 + 88) = v14;
  *(a1 + 112) = v15;
  a2[1] = v7;
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007E07FC) ----------------------------------------------------
unsigned int *__fastcall wendelstein::flushLayer(unsigned int *result, int a2)
{
  unsigned __int64 v2; // x22
  __int64 v3; // x20
  unsigned int *v4; // x19
  unsigned int *v5; // x21
  __int64 v6; // x21
  int v7; // [xsp+Ch] [xbp-24h] BYREF

  v2 = a2;
  v3 = *result + (a2 << 7);
  if ( *(v3 + 104) != *(v3 + 112) )
  {
    v4 = *(result + 41);
    v5 = result;
    v7 = 0;
    if ( (Mesh::vertexArraysSupported() & 1) != 0 )
    {
      __glGetIntegerv(34229, &v7);
      Mesh::bindVertexArray();
    }
    else
    {
      Renderer::prepareRender(v4);
    }
    if ( (*(*(v5 + 6) + ((v2 >> 3) & 0x1FFFFFFFFFFFFFF8LL)) & (1LL << v2)) != 0 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v6 = *(v5 + 3) + 24 * v2;
      std::__sort<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        *v6,
        *(v6 + 8));
      wendelstein::flushBucketRanges(v3, v6, v4);
      if ( (Mesh::vertexArraysSupported() & 1) != 0 )
        return Mesh::bindVertexArray();
    }
    else
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      wendelstein::WendelsteinManager::flushBucket(v3, v4);
      if ( (Mesh::vertexArraysSupported() & 1) != 0 )
        return Mesh::bindVertexArray();
    }
    return Renderer::finishedRender(v4);
  }
  return result;
}
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
