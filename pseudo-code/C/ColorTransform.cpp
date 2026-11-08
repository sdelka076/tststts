//
// Group: ColorTransform
// Total functions: 3
//

//----- (00000000002564AC) ----------------------------------------------------
_BYTE *__fastcall ColorTransform::setAddColor(_BYTE *result, float a2, float a3, float a4)
{
  int v4; // w8
  int v5; // w9
  int v6; // w10

  if ( a2 < 0.0 )
  {
    LOBYTE(v4) = 0;
    if ( a3 >= 0.0 )
      goto LABEL_3;
LABEL_6:
    LOBYTE(v5) = 0;
    if ( a4 >= 0.0 )
      goto LABEL_4;
LABEL_7:
    LOBYTE(v6) = 0;
    goto LABEL_8;
  }
  v4 = (fminf(a2, 1.0) * 255.0);
  if ( a3 < 0.0 )
    goto LABEL_6;
LABEL_3:
  v5 = (fminf(a3, 1.0) * 255.0);
  if ( a4 < 0.0 )
    goto LABEL_7;
LABEL_4:
  v6 = (fminf(a4, 1.0) * 255.0);
LABEL_8:
  result[4] = v4;
  result[5] = v5;
  result[6] = v6;
  return result;
}

//----- (000000000058C7DC) ----------------------------------------------------
float __fastcall ColorTransform::setAlpha(__int64 a1, float a2)
{
  float v2; // s1

  v2 = 1.0;
  if ( a2 <= 1.0 )
  {
    v2 = a2;
    if ( a2 < 0.0 )
      v2 = 0.0;
  }
  *(a1 + 3) = (v2 * 255.0);
  return v2 * 255.0;
}

//----- (000000000076888C) ----------------------------------------------------
float __fastcall ColorTransform::setMulColor(_BYTE *a1, float a2, float a3, float a4)
{
  float v4; // s3
  float v5; // s4
  float v6; // s0
  float result; // s0

  v4 = 1.0;
  v5 = 1.0;
  if ( a2 <= 1.0 )
  {
    v5 = a2;
    if ( a2 < 0.0 )
      v5 = 0.0;
  }
  v6 = 1.0;
  if ( a3 <= 1.0 )
  {
    v6 = a3;
    if ( a3 < 0.0 )
      v6 = 0.0;
  }
  if ( a4 <= 1.0 )
  {
    v4 = a4;
    if ( a4 < 0.0 )
      v4 = 0.0;
  }
  result = v6 * 255.0;
  *a1 = (v5 * 255.0);
  a1[1] = result;
  a1[2] = (v4 * 255.0);
  return result;
}
