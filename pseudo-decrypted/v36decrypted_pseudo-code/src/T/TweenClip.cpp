//
// Group: TweenClip
// Total functions: 7
//

//----- (00000000002B0B98) ----------------------------------------------------
__int64 __fastcall TweenClip::update(__int64 a1, float a2)
{
  float v4; // s0
  float v5; // s1
  float v6; // s0

  if ( *(a1 + 32) )
    *(*(a1 + 16) + 8LL) = 1;
  v4 = TweenClip::resolveCurrentValue(a1);
  TweenClip::setValue(a1, v4);
  v5 = *(a1 + 12);
  v6 = *(a1 + 44) + a2;
  *(a1 + 44) = v6;
  if ( v6 <= v5 )
    return 0;
  TweenClip::setValue(a1, *(a1 + 28));
  return 1;
}

//----- (0000000000324348) ----------------------------------------------------
_DWORD *__fastcall TweenClip::makeTween(
        _DWORD *result,
        __int64 a2,
        long double a3,
        double a4,
        double a5,
        long double a6)
{
  switch ( result[10] )
  {
    case 1:
    case 2:
      LODWORD(a3) = result[11];
      LODWORD(a6) = result[3];
      result = (*(*a2 + 16LL))(a2, a3, 0.0, 1.0, a6);
      break;
    case 3:
      LODWORD(a3) = result[11];
      LODWORD(a6) = result[3];
      result = (*(*a2 + 24LL))(a2, a3, 0.0, 1.0, a6);
      break;
    case 4:
      LODWORD(a3) = result[11];
      LODWORD(a6) = result[3];
      result = (*(*a2 + 32LL))(a2, a3, 0.0, 1.0, a6);
      break;
    default:
      return result;
  }
  return result;
}

//----- (000000000038ADC0) ----------------------------------------------------
// Alternative name is '_ZN9TweenClipD1Ev'
void __fastcall TweenClip::~TweenClip(__int64 a1)
{
  *(a1 + 36) = 0;
  *(a1 + 40) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D70708;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000003A1408) ----------------------------------------------------
__int64 __fastcall TweenClip::setValue(__int64 result, float a2)
{
  _BYTE *v2; // x9
  float v3; // s0

  switch ( *(result + 8) )
  {
    case 1:
      result = DisplayObject::setX(*(result + 16), a2);
      break;
    case 2:
      result = DisplayObject::setY(*(result + 16), a2);
      break;
    case 3:
      result = (*(**(result + 16) + 40LL))(*(result + 16));
      break;
    case 4:
      v2 = *(result + 16);
      v3 = a2 * 255.0;
      v2[15] = v3;
      v2[13] = v3;
      v2[14] = v3;
      break;
    case 5:
      result = (*(**(result + 16) + 56LL))(*(result + 16));
      break;
    case 6:
      result = (*(**(result + 16) + 80LL))(*(result + 16));
      break;
    default:
      return result;
  }
  return result;
}

//----- (00000000006C9CF4) ----------------------------------------------------
void __fastcall TweenClip::fastforwardToValue(float *a1, float a2)
{
  char v4; // w20
  float v5; // s0
  float v6; // s1
  float v7; // s2

  do
  {
    v4 = (*(*a1 + 16LL))(a1, 0.02);
    v5 = TweenClip::resolveCurrentValue(a1);
    v6 = a1[6];
    v7 = a1[7];
  }
  while ( (v4 & 1) == 0 && (v5 <= a2 || v7 <= v6) && (v5 >= a2 || v7 > v6) );
}

//----- (000000000070521C) ----------------------------------------------------
void __fastcall TweenClip::~TweenClip(__int64 a1)
{
  *(a1 + 36) = 0;
  *(a1 + 40) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D70708;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000008D2254) ----------------------------------------------------
float __fastcall TweenClip::resolveCurrentValue(__int64 a1)
{
  float v2; // s8
  float v3; // s9
  float v4; // s0
  float v5; // s3
  float (__fastcall *v6)(float, float, float, float); // x8
  float v7; // s0
  float v8; // s2

  _ReadStatusReg(TPIDR_EL0);
  v2 = *(a1 + 24);
  v3 = *(a1 + 28);
  switch ( *(a1 + 36) )
  {
    case 1:
      switch ( *(a1 + 40) )
      {
        case 1:
        case 2:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Linear::easeIn;
          break;
        case 3:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Linear::easeOut;
          break;
        case 4:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Linear::easeInOut;
          break;
        default:
          goto LABEL_14;
      }
      v8 = 1.0;
      goto LABEL_33;
    case 2:
      switch ( *(a1 + 40) )
      {
        case 1:
        case 2:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Expo::easeIn;
          break;
        case 3:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Expo::easeOut;
          break;
        case 4:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Expo::easeInOut;
          break;
        default:
          goto LABEL_14;
      }
      v8 = 1.0;
      goto LABEL_33;
    case 3:
      switch ( *(a1 + 40) )
      {
        case 1:
        case 2:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Back::easeIn;
          break;
        case 3:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Back::easeOut;
          break;
        case 4:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Back::easeInOut;
          break;
        default:
          goto LABEL_14;
      }
      v8 = 1.0;
      goto LABEL_33;
    case 4:
      switch ( *(a1 + 40) )
      {
        case 1:
        case 2:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Elastic::easeIn;
          break;
        case 3:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Elastic::easeOut;
          break;
        case 4:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Elastic::easeInOut;
          break;
        default:
          goto LABEL_14;
      }
      v8 = 1.0;
      goto LABEL_33;
    case 5:
      switch ( *(a1 + 40) )
      {
        case 1:
        case 2:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Quad::easeIn;
          break;
        case 3:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Quad::easeOut;
          break;
        case 4:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Quad::easeInOut;
          break;
        default:
          goto LABEL_14;
      }
      v8 = 1.0;
      goto LABEL_33;
    case 6:
      switch ( *(a1 + 40) )
      {
        case 1:
        case 2:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Cubic::easeIn;
          break;
        case 3:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Cubic::easeOut;
          break;
        case 4:
          v4 = *(a1 + 44);
          v5 = *(a1 + 12);
          v6 = tween::Cubic::easeInOut;
          break;
        default:
          goto LABEL_14;
      }
      v8 = 1.0;
LABEL_33:
      v7 = v6(v4, 0.0, v8, v5);
      break;
    default:
LABEL_14:
      v7 = 0.0;
      break;
  }
  return *(a1 + 24) + (v7 * (v3 - v2));
}
