//
// Group: namespaceImage
// Total functions: 1
//

//----- (00000000007ED590) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::Image::Image(__int64 a1, char *a2)
{
  char *v4; // x1
  int Size; // w26
  int *v6; // x20
  int v7; // w21
  int *v8; // x8
  int *v9; // x9
  _BOOL4 v10; // w22
  bool v11; // w0
  unsigned int v12; // w21
  unsigned int v13; // w25
  __int64 v14; // x23
  _DWORD *v15; // x0
  _DWORD *v16; // x22
  unsigned int v17; // w24
  int v18; // w26
  int v19; // w27
  unsigned __int8 *v20; // x23
  int v21; // w28
  unsigned int v22; // w8
  unsigned int v23; // w25
  int v24; // w8
  int v25; // w9
  int v26; // w11
  int v27; // w12
  unsigned int v28; // w13
  int v29; // w9
  int v30; // w10
  int v31; // w11
  int v32; // w12
  unsigned int v33; // w13
  int v34; // w9
  int v35; // w10
  int v36; // w11
  int v37; // w12
  unsigned int v38; // w13
  int v39; // w9
  int v40; // w10
  int v41; // w11
  int v42; // w12
  unsigned int v43; // w8
  int v44; // w23
  int v45; // w24
  void *v46; // x0
  int v48; // [xsp+0h] [xbp-D0h]
  __int64 v49; // [xsp+10h] [xbp-C0h] BYREF
  _BYTE v50[16]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 v51; // [xsp+28h] [xbp-A8h] BYREF
  char *v52; // [xsp+30h] [xbp-A0h] BYREF
  _DWORD v53[16]; // [xsp+38h] [xbp-98h] BYREF
  __int64 v54; // [xsp+78h] [xbp-58h]

  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = 0;
  if ( String::endsWith(a2, ".pvr") )
  {
    String::substring(a2, 0, *a2 - 4, v50);
    operator+(v50, ".ktx", &v51);
    String::~String(v50);
    if ( Path::exists(&v51) )
    {
      if ( SHIDWORD(v51) >= 8 )
        v4 = v52;
      else
        v4 = &v52;
      String::operator=(a2, v4);
    }
    String::~String(&v51);
  }
  TitanInputFile::TitanInputFile(&v49, a2);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Size = TitanInputFile::getSize(&v49);
  v6 = ___Znam(Size);
  TitanInputFile::read(&v49);
  TitanInputFile::close(&v49);
  if ( String::endsWith(a2, ".pvr") )
  {
    v7 = *v6;
    if ( *v6 == 55727696 )
    {
      v8 = v6 + 7;
      v9 = v6 + 6;
      v10 = *(v6 + 1) < 2u;
      v7 = v6[12] + 52;
    }
    else
    {
      v8 = v6 + 2;
      v9 = v6 + 1;
      v10 = v6[6] < 4;
    }
    v44 = *v8;
    v45 = *v9;
    *(a1 + 8) = *v8;
    *(a1 + 12) = v45;
    v46 = __malloc(4 * v44 * v45);
    *a1 = v46;
    PVRTDecompressPVRTC_standalone(v6 + v7, v10, v44, v45, v46);
    *(a1 + 16) = 4;
  }
  else
  {
    v11 = String::endsWith(a2, ".ktx");
    if ( Size >= 0x41 && v11 && !__memcmp(v6, &`anonymous namespace'::ktxIdentifier, 0xCu) && v6[7] == 36196 )
    {
      v48 = Size;
      v12 = v6[9];
      v13 = v6[10];
      v14 = v6[15];
      v15 = __malloc(4 * v12 * v13);
      *a1 = v15;
      if ( v13 )
      {
        v16 = v15;
        v17 = 0;
        v18 = 3;
        v19 = 2;
        v20 = v6 + v14 + 68;
        v21 = 1;
        v22 = v12;
        if ( v12 )
          goto LABEL_21;
        while ( 1 )
        {
          v17 += 4;
          v18 += 4;
          v19 += 4;
          v21 += 4;
          if ( v17 >= v13 )
            break;
          if ( v22 )
          {
LABEL_21:
            v23 = 0;
            do
            {
              rg_etc1::unpack_etc1_block(v20, v53, 0);
              v24 = v6[9];
              v25 = v53[1];
              v27 = v53[2];
              v26 = v53[3];
              v12 = v24;
              v28 = v23 + v17 * v24;
              v16[v28] = v53[0];
              v16[v28 + 1] = v25;
              v16[v28 + 2] = v27;
              v30 = v53[4];
              v29 = v53[5];
              v16[v28 + 3] = v26;
              v32 = v53[6];
              v31 = v53[7];
              v33 = v23 + v21 * v24;
              v16[v33] = v30;
              v16[v33 + 1] = v29;
              v16[v33 + 2] = v32;
              v35 = v53[8];
              v34 = v53[9];
              v16[v33 + 3] = v31;
              v37 = v53[10];
              v36 = v53[11];
              v38 = v23 + v19 * v24;
              v16[v38] = v35;
              v16[v38 + 1] = v34;
              v16[v38 + 2] = v37;
              v40 = v53[12];
              v39 = v53[13];
              v16[v38 + 3] = v36;
              v42 = v53[14];
              v41 = v53[15];
              v43 = v23 + v18 * v24;
              v16[v43] = v40;
              v23 += 4;
              v16[v43 + 1] = v39;
              v20 += 8;
              v16[v43 + 2] = v42;
              v16[v43 + 3] = v41;
            }
            while ( v23 < v12 );
            v13 = v6[10];
            v22 = v12;
          }
        }
      }
      *(a1 + 8) = v12;
      *(a1 + 12) = v13;
      *(a1 + 16) = 4;
      Size = v48;
      if ( !*a1 )
        goto LABEL_27;
      goto LABEL_28;
    }
  }
  if ( !*a1 )
LABEL_27:
    *a1 = _stbi_load_from_memory(v6, Size, (a1 + 8), (a1 + 12), (a1 + 16), 0);
LABEL_28:
  ___ZdaPv(v6);
  return TitanInputFile::~TitanInputFile(&v49);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
