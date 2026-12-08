//
// Group: GLImagecreateunsignedcharconstintImageWrapImageFilter_4
// Total functions: 1
//

//----- (0000000000451688) ----------------------------------------------------
__int64 __fastcall GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4::operator()(__int64 *a1)
{
  __int64 v1; // x20
  unsigned int v3; // w8
  unsigned int v4; // w21
  unsigned int v5; // w20
  unsigned int v6; // w22
  __int64 v7; // x0
  int *v8; // x8
  int i; // w25
  int *v10; // x10
  __int64 v11; // x9
  int v12; // w11
  unsigned int v13; // w21
  unsigned int v14; // w22
  __int64 v15; // x12
  int v16; // w13
  unsigned int v17; // w23
  int v18; // w10
  int v19; // w27
  __int64 v20; // x24
  int v21; // w8
  int v22; // w28
  int v23; // w26

  v1 = *a1;
  __glGenTextures(1, *a1 + 12);
  DebugPerformanceHud::addGenID(0, *(v1 + 12));
  __glBindTexture(3553, *(v1 + 12));
  DebugPerformanceHud::incrementValue(3, 1);
  v3 = *a1[2] - 1;
  if ( *a1[1] )
    v4 = 33071;
  else
    v4 = 10497;
  if ( v3 > 2 )
  {
    v5 = 9728;
    v6 = 9728;
  }
  else
  {
    v5 = switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[v3];
    v6 = 9729;
  }
  __glTexParameteri(3553, 10242, v4);
  __glTexParameteri(3553, 10243, v4);
  __glTexParameteri(3553, 10240, v6);
  __glTexParameteri(3553, 10241, v5);
  v7 = __glPixelStorei(3317, 4);
  v8 = a1[3];
  if ( *v8 >= 1 )
  {
    for ( i = 0; i < *v8; ++i )
    {
      v10 = a1[7];
      v11 = *a1[6];
      v12 = *v10;
      if ( *a1[4] >> i )
        v13 = *a1[4] >> i;
      else
        v13 = 1;
      if ( *a1[5] >> i )
        v14 = *a1[5] >> i;
      else
        v14 = 1;
      v15 = v12;
      if ( *a1[8] == 16909060 )
      {
        v16 = (*(v12 + v11 + 3) << 24) | (*(v12 + v11 + 2) << 16) | (*(v12 + v11 + 1) << 8);
      }
      else
      {
        v12 += 3;
        v16 = (*(v11 + v15) << 24) | (*(v15 + v11 + 1) << 16) | (*(v15 + v11 + 2) << 8);
      }
      v17 = v16 | *(v11 + v12);
      *v10 = v17 + v15 + 4;
      if ( i >= *a1[9] )
      {
        v18 = *a1[10];
        if ( v18 >= 1 )
        {
          v19 = 0;
          v20 = v11 + v15 + 4;
          v21 = *a1[11];
          if ( v21 >= 1 )
            goto LABEL_27;
          while ( ++v19 < v18 )
          {
            if ( v21 >= 1 )
            {
LABEL_27:
              v22 = 0;
              v23 = v17 & 3;
              if ( (v17 & 3) != 0 )
                goto LABEL_30;
              while ( 1 )
              {
                __glCompressedTexImage2D((v22 + 3553), (i - *a1[9]), *a1[12], v13, v14, 0, v17, v20);
                v7 = DebugPerformanceHud::incrementValue(6, 1);
                ++v22;
                v21 = *a1[11];
                if ( v22 >= v21 )
                  break;
                v23 = v17 & 3;
                if ( (v17 & 3) != 0 )
                {
LABEL_30:
                  Debugger::error("ERROR IN ALIGNMENT");
                  v17 = v17 - v23 + 4;
                }
              }
              v18 = *a1[10];
            }
          }
          v8 = a1[3];
        }
      }
    }
  }
  return __glFlush(v7);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 181450: using guessed type __int64 __fastcall __glCompressedTexImage2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// E00E54: using guessed type _DWORD switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[3];
