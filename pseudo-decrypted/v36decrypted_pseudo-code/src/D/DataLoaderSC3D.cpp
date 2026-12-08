//
// Group: DataLoaderSC3D
// Total functions: 5
//

//----- (00000000001A748C) ----------------------------------------------------
void __usercall DataLoaderSC3D::load(char *a1@<X0>, char *a2@<X1>, char *a3@<X2>, _QWORD *a4@<X8>)
{
  String::operator=((a1 + 128), a2);
  String::operator=((a1 + 144), a3);
  DataLoaderSC3D::loadInternal(a1);
  *a4 = 0;
  a4[1] = 0;
}

//----- (0000000000242EA4) ----------------------------------------------------
void __fastcall DataLoaderSC3D::~DataLoaderSC3D(void *a1)
{
  DataLoaderSC3D::~DataLoaderSC3D(a1);
  ___ZdlPv(a1);
}

//----- (00000000002DD8CC) ----------------------------------------------------
// Alternative name is '_ZN14DataLoaderSC3DC1Ev'
__int64 __fastcall DataLoaderSC3D::DataLoaderSC3D(_QWORD *a1)
{
  __int64 v1; // x19
  __int64 v2; // x20

  v1 = a1;
  *a1 = off_D6BC30;
  String::String(a1 + 1);
  v2 = v1 + 128;
  *(v1 + 120) = 0;
  *(v1 + 98) = 0u;
  *(v1 + 88) = 0u;
  *(v1 + 72) = 0u;
  *(v1 + 56) = 0u;
  *(v1 + 40) = 0u;
  *(v1 + 24) = 0u;
  *v1 = off_D604B0;
  String::String((v1 + 128));
  v1 += 144;
  String::String(v1);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  return String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
}
// D604B0: using guessed type void (__fastcall *off_D604B0[2])(DataLoaderSC3D *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);

//----- (0000000000770730) ----------------------------------------------------
void __fastcall DataLoaderSC3D::loadInternal(char *a1)
{
  char *v1; // x20
  int v3; // w0
  _OWORD *v4; // x0
  unsigned __int64 v5; // x21
  void *v6; // x20
  int v7; // w21
  __int64 v8; // x1
  int v9; // w22
  char *v10; // x0
  __int64 v11; // x23
  char *v12; // x25
  __int64 v13; // x25
  char *v14; // x23
  const char *v15; // x22
  char *v16; // x1
  __int64 SC3D; // x0
  int v18; // w28
  __int64 v19; // x23
  int v20; // w22
  __int64 v21; // x1
  char *v22; // x0
  __int64 v23; // x23
  char *v24; // x24
  _QWORD *v25; // x19
  __int64 v26; // x9
  char *v27; // x19
  __int64 v28; // x20
  char *v29; // x21
  const char *v30; // [xsp+0h] [xbp-F0h]
  _QWORD *v31; // [xsp+8h] [xbp-E8h] BYREF
  __int128 v32; // [xsp+10h] [xbp-E0h] BYREF
  void *v33; // [xsp+20h] [xbp-D0h]
  __int64 v34; // [xsp+28h] [xbp-C8h]
  __int64 v35; // [xsp+30h] [xbp-C0h]
  char v36; // [xsp+38h] [xbp-B8h]
  void *v37; // [xsp+40h] [xbp-B0h] BYREF
  __int64 v38; // [xsp+48h] [xbp-A8h]
  _QWORD v39[2]; // [xsp+50h] [xbp-A0h] BYREF
  _QWORD v40[2]; // [xsp+60h] [xbp-90h] BYREF
  _BYTE v41[32]; // [xsp+70h] [xbp-80h] BYREF
  int v42[4]; // [xsp+90h] [xbp-60h] BYREF

  v1 = a1 + 128;
  if ( String::indexOf(a1 + 32, "#") != -1 )
  {
    v3 = String::indexOf(v1, "#");
    String::substring(v1, 0, v3, v42);
    String::operator=(v1, v42);
    String::~String(v42);
  }
  SCWFileInput::SCWFileInput(v41);
  if ( (SCWFileInput::open(v41, v1) & 1) != 0 )
  {
    v4 = ___Znwm(0xE0u);
    v5 = v4 + 8;
    v6 = v4;
    *v4 = 0u;
    v4[1] = 0u;
    v4[2] = 0u;
    v4[3] = 0u;
    v4[4] = 0u;
    v4[5] = 0u;
    v4[6] = 0u;
    v4[7] = 0u;
    v4[8] = 0u;
    v4[9] = 0u;
    v4[10] = 0u;
    v4[11] = 0u;
    v4[12] = 0u;
    v4[13] = 0u;
    *v4 = &off_D7E678;
    SCWFile::SCWFile(v4 + 8);
    if ( (SCWFile::load(v5, v41) & 1) != 0 )
    {
      v7 = *(v6 + 45);
      v37 = 0;
      v38 = 0;
      LogicArrayList<String>::ensureCapacity(&v37, v7);
      if ( v7 <= 0 )
      {
        HIDWORD(v38) = v7;
      }
      else
      {
        v8 = *(v6 + 21);
        v9 = v7;
        v10 = v37 + 16 * SHIDWORD(v38);
        do
        {
          --v9;
          v11 = v8 + 16;
          v12 = v10 + 16;
          String::operator=(v10, v8);
          v8 = v11;
          v10 = v12;
        }
        while ( v9 > 0 );
        HIDWORD(v38) = v7;
        v13 = 0;
        do
        {
          v33 = 0;
          v32 = 0u;
          v34 = -1;
          v35 = -1;
          v14 = v37 + 16 * v13;
          v36 = 0;
          v15 = v14 + 8;
          if ( *(v14 + 1) > 7 )
            v16 = *v15;
          else
            v16 = v14 + 8;
          std::string::assign(&v32, v16);
          v34 = -1;
          v35 = -1;
          if ( !ResourceManager::isResourceLoadingOrLoaded(v14) )
          {
            ResourceManager::loadImmediate(&v32);
            if ( String::endsWith(v37 + 16 * v13, ".scw") )
            {
              if ( *(v14 + 1) > 7 )
                v15 = *v15;
              SC3D = ResourceManager::getSC3D(v15);
              v18 = *(SC3D + 172);
              v19 = SC3D;
              v20 = HIDWORD(v38) + v18;
              LogicArrayList<String>::ensureCapacity(&v37, HIDWORD(v38) + v18);
              if ( v18 >= 1 )
              {
                v21 = *(v19 + 160);
                v22 = v37 + 16 * SHIDWORD(v38);
                do
                {
                  --v18;
                  v23 = v21 + 16;
                  v24 = v22 + 16;
                  String::operator=(v22, v21);
                  v21 = v23;
                  v22 = v24;
                }
                while ( v18 > 0 );
              }
              HIDWORD(v38) = v20;
            }
          }
          if ( (v32 & 1) != 0 )
            ___ZdlPv(v33);
          ++v13;
        }
        while ( v13 < SHIDWORD(v38) );
      }
      v31 = v6;
      (*(*a1 + 64LL))(a1, &v31);
      v25 = v31;
      v31 = 0;
      if ( v25 )
      {
        *v25 = &off_D7E678;
        SCWFile::~SCWFile((v25 + 1));
        ___ZdlPv(v25);
      }
      if ( v37 )
      {
        v27 = v37 - 8;
        v26 = *(v37 - 1);
        if ( v26 )
        {
          v28 = 16 * v26;
          v29 = v37 - 16;
          do
          {
            String::~String(&v29[v28]);
            v28 -= 16;
          }
          while ( v28 );
        }
        ___ZdaPv(v27);
      }
    }
    else
    {
      String::format(v39, "Failed to load %s", v30);
      Debugger::error(v39);
      String::~String(v39);
      (*(*a1 + 56LL))(a1);
      *v6 = &off_D7E678;
      SCWFile::~SCWFile(v5);
      ___ZdlPv(v6);
    }
  }
  else
  {
    String::format(v40, "Unable to find file %s", v30);
    Debugger::error(v40);
    String::~String(v40);
    (*(*a1 + 56LL))(a1);
  }
  SCWFileInput::~SCWFileInput(v41);
}
// 77086C: conditional instruction was optimized away because w21.4>=1
// 7709AC: variable 'v30' is possibly undefined
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();

//----- (0000000000898D64) ----------------------------------------------------
// Alternative name is '_ZN14DataLoaderSC3DD1Ev'
void __fastcall DataLoaderSC3D::~DataLoaderSC3D(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  _QWORD *v4; // x20

  v1 = a1 + 128;
  *a1 = off_D604B0;
  String::operator=(a1 + 128, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  v3 = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  String::~String(v3);
  String::~String(v1);
  v4 = *(a1 + 120);
  *a1 = off_D7CAB0;
  *(a1 + 120) = 0;
  if ( v4 )
  {
    *v4 = &off_D7E678;
    SCWFile::~SCWFile((v4 + 1));
    ___ZdlPv(v4);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D604B0: using guessed type void (__fastcall *off_D604B0[2])(DataLoaderSC3D *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D7CAB0: using guessed type __int64 (__fastcall *off_D7CAB0[2])();
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();
