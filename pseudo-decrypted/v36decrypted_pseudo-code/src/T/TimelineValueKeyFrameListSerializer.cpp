//
// Group: TimelineValueKeyFrameListSerializer
// Total functions: 1
//

//----- (00000000003FD80C) ----------------------------------------------------
__int64 __fastcall TimelineValue::KeyFrameListSerializer::reflect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  long double v5; // q8
  long double v6; // q9
  int v7; // w8
  _QWORD *v10; // x20
  char *v11; // x1
  unsigned int v12; // w21
  int v13; // w21
  unsigned __int64 v14; // x9
  __int64 v15; // x27
  __int64 v16; // x28
  char *v17; // x8
  _QWORD *v18; // x24
  __int64 v19; // x21
  unsigned int v20; // w26
  float *v21; // x21
  float *v22; // x24
  _BYTE v24[16]; // [xsp+0h] [xbp-F0h] BYREF
  _BYTE v25[16]; // [xsp+10h] [xbp-E0h] BYREF
  _BYTE v26[16]; // [xsp+20h] [xbp-D0h] BYREF
  _BYTE v27[16]; // [xsp+30h] [xbp-C0h] BYREF
  _BYTE v28[16]; // [xsp+40h] [xbp-B0h] BYREF
  _BYTE v29[16]; // [xsp+50h] [xbp-A0h] BYREF
  _BYTE v30[16]; // [xsp+60h] [xbp-90h] BYREF
  _BYTE v31[16]; // [xsp+70h] [xbp-80h] BYREF
  _BYTE v32[16]; // [xsp+80h] [xbp-70h] BYREF

  v7 = *(a5 + 32);
  if ( (v7 & 8) != 0 )
  {
    v10 = (*(**(a5 + 40) + 40LL))(*(a5 + 40), a4);
  }
  else
  {
    v10 = (a4 + *(a5 + 24));
    if ( (v7 & 0x10) != 0 )
      v10 = *v10;
  }
  v11 = *a5;
  v12 = 954437177 * ((v10[1] - *v10) >> 3);
  String::String(v32, v11);
  v13 = (*(*a2 + 112LL))(a2, v12, v32);
  String::~String(v32);
  v14 = 0x8E38E38E38E38E39LL * ((v10[1] - *v10) >> 3);
  if ( v14 >= v13 )
  {
    if ( v14 > v13 )
      v10[1] = *v10 + 72LL * v13;
  }
  else
  {
    std::vector<TimelineValue::KeyFrame>::__append(v10, v13 - v14);
  }
  BezierInterpolator<float>::getDatabindObjectDef();
  if ( v13 > 0 )
  {
    LODWORD(v5) = 0;
    v15 = v13;
    v16 = 44;
    do
    {
      if ( ((*(*a2 + 128LL))(a2) & 1) != 0 )
      {
        v18 = *v10;
        v19 = *v10 + v16;
        v20 = *(v19 - 44);
        String::String(v31, "t");
        *(v19 - 44) = (*(*a2 + 48LL))(a2, v20, v31, 0);
        String::~String(v31);
        LODWORD(v6) = *(v19 - 40);
        String::String(v30, "s");
        *(v19 - 40) = (*(*a2 + 72LL))(a2, v30, v6, v5);
        String::~String(v30);
        if ( v16 != 44 )
          *(*v10 + v16 - 108) = *(v19 - 40);
        LODWORD(v6) = *(v19 - 36);
        String::String(v29, "e");
        *(v19 - 36) = (*(*a2 + 72LL))(a2, v29, v6, v5);
        String::~String(v29);
        switch ( *(v19 - 44) )
        {
          case 0:
            LODWORD(v6) = *(v18 + v16 - 28);
            String::String(v28, "c");
            *(v18 + v16 - 28) = (*(*a2 + 72LL))(a2, v28, v6, v5);
            String::~String(v28);
            break;
          case 1:
            v21 = (v18 + v16);
            LODWORD(v6) = *(v18 + v16 - 28);
            String::String(v27, "lf");
            *(v21 - 7) = (*(*a2 + 72LL))(a2, v27, v6, v5);
            String::~String(v27);
            LODWORD(v6) = *(v18 + v16 - 24);
            String::String(v26, "lt");
            *(v21 - 6) = (*(*a2 + 72LL))(a2, v26, v6, v5);
            String::~String(v26);
            break;
          case 2:
            String::String(v25, "bx");
            (*(*a2 + 112LL))(a2, 4, v25);
            v22 = (v18 + v16);
            *(v22 - 7) = (*(*a2 + 168LL))(a2, *(v22 - 7));
            *(v22 - 6) = (*(*a2 + 168LL))(a2, *(v22 - 6));
            *(v22 - 5) = (*(*a2 + 168LL))(a2, *(v22 - 5));
            *(v22 - 4) = (*(*a2 + 168LL))(a2, *(v22 - 4));
            (*(*a2 + 120LL))(a2);
            String::~String(v25);
            String::String(v24, "by");
            (*(*a2 + 112LL))(a2, 4, v24);
            *(v22 - 3) = (*(*a2 + 168LL))(a2, *(v22 - 3));
            *(v22 - 2) = (*(*a2 + 168LL))(a2, *(v22 - 2));
            *(v22 - 1) = (*(*a2 + 168LL))(a2, *(v22 - 1));
            *v22 = (*(*a2 + 168LL))(a2, *v22);
            (*(*a2 + 120LL))(a2);
            String::~String(v24);
            break;
          case 3:
            v17 = v18 + v16;
            *(v17 - 20) = 0;
            *(v17 - 28) = 0;
            break;
          default:
            break;
        }
        (*(*a2 + 40LL))(a2);
      }
      --v15;
      v16 += 72;
    }
    while ( v15 );
  }
  return (*(*a2 + 120LL))(a2);
}
// 3FD9E0: variable 'v6' is possibly undefined
// 3FD9E0: variable 'v5' is possibly undefined
