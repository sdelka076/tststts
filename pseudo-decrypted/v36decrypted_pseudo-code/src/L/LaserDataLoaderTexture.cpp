//
// Group: LaserDataLoaderTexture
// Total functions: 4
//

//----- (000000000026007C) ----------------------------------------------------
void __usercall LaserDataLoaderTexture::load(__int64 a1@<X0>, char *a2@<X1>, _QWORD *a3@<X8>)
{
  char *v5; // x21
  char *v6; // x25
  int v7; // w24
  _QWORD *v8; // x20
  double v9; // d1
  double v10; // d2
  double v11; // d3
  double v12; // d4
  double v13; // d5
  double v14; // d6
  float v15; // s7
  unsigned __int64 v16; // x27
  __int64 v17; // x19
  unsigned __int64 v18; // x28
  _BYTE *v19; // x0
  double v20; // d1
  double v21; // d2
  double v22; // d3
  double v23; // d4
  double v24; // d5
  double v25; // d6
  float v26; // s7
  void *v27; // x22
  unsigned __int8 *v28; // x12
  unsigned __int64 v29; // x8
  __int64 v30; // x10
  __int64 v31; // x15
  _DWORD *v32; // x22
  _QWORD *v33; // x0
  int v34; // w1
  int v35; // w2
  int v36; // w3
  __int64 v37; // x4
  _QWORD *v38; // x21
  _QWORD *v39; // x20
  char *v40; // x20
  __int64 v41; // x19
  void *v42; // x0
  __int64 v43; // [xsp+8h] [xbp-118h]
  _QWORD *v44; // [xsp+10h] [xbp-110h] BYREF
  _DWORD v45[4]; // [xsp+18h] [xbp-108h] BYREF
  _QWORD v46[2]; // [xsp+28h] [xbp-F8h] BYREF
  _QWORD v47[2]; // [xsp+38h] [xbp-E8h] BYREF
  char v48[16]; // [xsp+48h] [xbp-D8h] BYREF
  char v49[16]; // [xsp+58h] [xbp-C8h] BYREF
  void *v50[2]; // [xsp+68h] [xbp-B8h] BYREF
  void *v51; // [xsp+78h] [xbp-A8h]
  char *v52; // [xsp+80h] [xbp-A0h]
  void *p; // [xsp+90h] [xbp-90h] BYREF
  int v54; // [xsp+98h] [xbp-88h]
  int v55; // [xsp+A0h] [xbp-80h]
  void *v56; // [xsp+A8h] [xbp-78h] BYREF
  int v57; // [xsp+B0h] [xbp-70h]
  int v58; // [xsp+B4h] [xbp-6Ch]
  int v59; // [xsp+B8h] [xbp-68h]
  __int64 v60; // [xsp+C0h] [xbp-60h]

  v60 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v49, a2);
  LaserDataLoaderTexture::parseTextureData(v49, v50);
  String::~String(v49);
  String::String(v48, v50);
  `anonymous namespace'::Image::Image(&v56, v48);
  String::~String(v48);
  v5 = v51;
  v6 = v52;
  if ( v51 == v52 )
  {
    v7 = ZN6Assert7g_falseE;
  }
  else
  {
    v7 = ZN6Assert7g_falseE;
    v43 = a1;
    v8 = a3;
    do
    {
      String::String(v45, v5);
      Character3D::getPath(v45, v46);
      ResourceManager::getAbsoluteLoadPath(v46, v47);
      `anonymous namespace'::Image::Image(&p, v47);
      String::~String(v47);
      String::~String(v46);
      String::~String(v45);
      v16 = v57;
      v17 = 2LL * v57;
      if ( 2 * v57 == v54 )
      {
        v18 = v58 * v57;
        v19 = __malloc(v18 * v55);
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v27 = v19;
        if ( v18 )
        {
          v28 = p;
          v29 = 0;
          v30 = 1 - v17;
          do
          {
            v31 = &v28[v17 + 1];
            v19[v29++] = (v28[1] + *v28 + v28[2 * v16] + v28[2 * v16 + 1]) >> 2;
            if ( v29 % v16 )
              v28 = (v31 + v30);
            else
              v28 = (v31 + v30 + v17);
          }
          while ( v29 < v18 );
        }
        applyLayer(&v56, v19, *(v5 + 5), *(v5 + 4), v20, v21, v22, v23, v24, v25, v26);
        _stbi_image_free(v27);
      }
      else
      {
        applyLayer(&v56, p, *(v5 + 5), *(v5 + 4), v9, v10, v11, v12, v13, v14, v15);
      }
      _stbi_image_free(p);
      v5 += 24;
    }
    while ( v5 != v6 );
    a3 = v8;
    a1 = v43;
  }
  v32 = ___Znwm(0x28u);
  GLImage::GLImage(v32);
  v33 = ___Znwm(0x10u);
  v34 = v57;
  v35 = v58;
  v36 = v59;
  v37 = v56;
  v38 = v33;
  *v33 = &off_D767A8;
  v33[1] = v32;
  GLImage::create(v32, v34, v35, v36, v37, 1, 3);
  if ( v7 )
  {
    while ( 1 )
      ;
  }
  v44 = v38;
  (*(*a1 + 64LL))(a1, &v44);
  v39 = v44;
  v44 = 0;
  if ( v39 )
  {
    ResourceDataTexture::~ResourceDataTexture(v39);
    ___ZdlPv(v39);
  }
  scResourceLoadResult::scResourceLoadResult(a3);
  _stbi_image_free(v56);
  v40 = v51;
  if ( v51 )
  {
    v41 = v52;
    if ( v52 == v51 )
    {
      v42 = v51;
    }
    else
    {
      do
      {
        v41 -= 24;
        String::~String(v41);
      }
      while ( v40 != v41 );
      v42 = v51;
    }
    v52 = v40;
    ___ZdlPv(v42);
  }
  String::~String(v50);
}
// 260120: variable 'v9' is possibly undefined
// 260120: variable 'v10' is possibly undefined
// 260120: variable 'v11' is possibly undefined
// 260120: variable 'v12' is possibly undefined
// 260120: variable 'v13' is possibly undefined
// 260120: variable 'v14' is possibly undefined
// 260120: variable 'v15' is possibly undefined
// 260228: variable 'v20' is possibly undefined
// 260228: variable 'v21' is possibly undefined
// 260228: variable 'v22' is possibly undefined
// 260228: variable 'v23' is possibly undefined
// 260228: variable 'v24' is possibly undefined
// 260228: variable 'v25' is possibly undefined
// 260228: variable 'v26' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();

//----- (00000000002B8F00) ----------------------------------------------------
void __usercall LaserDataLoaderTexture::parseTextureData(char *a1@<X0>, _QWORD *a2@<X8>)
{
  int v4; // w22
  int v5; // w25
  int *v6; // x24
  unsigned __int64 v7; // x24
  _QWORD v8[3]; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-78h] BYREF
  int v11[4]; // [xsp+38h] [xbp-68h] BYREF
  int v12[4]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v13; // [xsp+58h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a2);
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  v4 = String::indexOf(a1, "+");
  String::substring(a1, 0, v4, v12);
  String::operator=(a2, v12);
  String::~String(v12);
  if ( v4 >= 1 )
  {
    do
    {
      v5 = v4 + 1;
      v4 = String::indexOf(a1, "+", v4 + 1);
      String::String(v11);
      if ( v4 < 1 )
      {
        v6 = v9;
        String::substring(a1, v5, v9);
      }
      else
      {
        v6 = v10;
        String::substring(a1, v5, v4, v10);
      }
      String::operator=(v11, v6);
      String::~String(v6);
      LaserDataLoaderTexture::parseModifierLayer(v11, v8);
      v7 = a2[3];
      if ( v7 >= a2[4] )
      {
        std::vector<LaserDataLoaderTexture::TextureModifier>::__push_back_slow_path<LaserDataLoaderTexture::TextureModifier>(
          a2 + 2,
          v8);
      }
      else
      {
        String::String(a2[3], v8);
        *(v7 + 16) = v8[2];
        a2[3] = v7 + 24;
      }
      String::~String(v8);
      String::~String(v11);
    }
    while ( v4 > 0 );
  }
}

//----- (00000000005E8804) ----------------------------------------------------
void __usercall LaserDataLoaderTexture::parseModifierLayer(__int64 a1@<X0>, __int64 a2@<X8>)
{
  int v4; // w20
  int v5; // w0
  int v6; // w21
  __int64 v7; // x21
  __int64 v8; // x23
  const char *v9; // x20
  __int64 v10; // x8
  __int64 v11; // x24
  int v12; // w0
  unsigned __int64 v13; // x20
  int v14; // w0
  long double FloatParam; // q0
  int v16[4]; // [xsp+8h] [xbp-A8h] BYREF
  _DWORD v17[4]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v18[4]; // [xsp+28h] [xbp-88h] BYREF
  int v19; // [xsp+2Ch] [xbp-84h]
  const char *v20; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-68h] BYREF
  _DWORD v23[4]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v24; // [xsp+68h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, " ");
  String::String(v21, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6607);
  String::replace(a1, v22, v21, v23);
  String::~String(v21);
  String::~String(v22);
  v4 = String::indexOf(v23, "(");
  v5 = String::indexOf(v23, ")");
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = v5;
  String::substring(v23, 0, v4, v18);
  String::substring(v23, v4 + 1, v6, v17);
  String::String(a2);
  v7 = `anonymous namespace'::operationTexts;
  v8 = qword_11F2F10;
  if ( v19 >= 8 )
    v9 = v20;
  else
    v9 = &v20;
  if ( qword_11F2F10 != `anonymous namespace'::operationTexts )
  {
    if ( !__strcmp(*`anonymous namespace'::operationTexts, v9) )
    {
      v11 = v7;
LABEL_13:
      if ( v11 != v8 )
      {
        v13 = (v11 - v7) >> 3;
        if ( v13 != 3 )
        {
          v14 = String::indexOf(v17, ",", 0);
          if ( v14 < 1 )
            String::substring(v17, 0, v16);
          else
            String::substring(v17, 0, v14, v16);
          String::operator=(a2, v16);
          String::~String(v16);
          FloatParam = getFloatParam(v17, 1);
          *(a2 + 16) = LODWORD(FloatParam);
          *(a2 + 20) = v13;
        }
      }
    }
    else
    {
      v10 = v7;
      while ( v8 - 8 != v10 )
      {
        v11 = v10 + 8;
        v12 = __strcmp(*(v10 + 8), v9);
        v10 = v11;
        if ( !v12 )
          goto LABEL_13;
      }
    }
  }
  String::~String(v17);
  String::~String(v18);
  String::~String(v23);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2F08: using guessed type __int64 `anonymous namespace'::operationTexts;
// 11F2F10: using guessed type __int64 qword_11F2F10;

//----- (0000000000A51E14) ----------------------------------------------------
void __fastcall LaserDataLoaderTexture::~LaserDataLoaderTexture(void *a1)
{
  DataLoaderTexture::~DataLoaderTexture(a1);
  ___ZdlPv(a1);
}
