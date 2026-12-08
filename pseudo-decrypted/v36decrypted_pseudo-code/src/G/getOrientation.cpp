//
// Group: getOrientation
// Total functions: 1
//

//----- (000000000039D468) ----------------------------------------------------
float __fastcall getOrientation(float *a1, float *a2)
{
  float v2; // s2
  float v3; // s0
  float v4; // s1
  float v5; // s3
  float v6; // s0
  float result; // s0
  float v8; // s0
  float v9; // s2
  float v10; // s1
  float v11; // s0
  float v12; // s2
  float v13; // s2
  float v14; // s0
  float v15; // s0
  float v16; // s1

  v2 = *a1;
  v3 = a1[10];
  v4 = a1[5];
  v5 = v4 + (*a1 + v3);
  if ( v5 > 0.0 )
  {
    v6 = 0.5 / sqrtf(v5 + 1.0);
    a2[3] = 0.25 / v6;
    *a2 = (a1[6] - a1[9]) * v6;
    a2[1] = (a1[8] - a1[2]) * v6;
    result = (a1[1] - a1[4]) * v6;
    a2[2] = result;
    return result;
  }
  if ( v2 > v4 && v2 > v3 )
  {
    v8 = sqrtf(((v2 + 1.0) - v4) - v3);
    v9 = a1[6] - a1[9];
    v10 = 1.0 / (v8 + v8);
    *a2 = v8 * 0.5;
    a2[3] = v9 * v10;
    a2[1] = (a1[1] + a1[4]) * v10;
    v11 = a1[8];
    v12 = a1[2];
LABEL_8:
    result = (v12 + v11) * v10;
    a2[2] = result;
    return result;
  }
  v13 = 1.0 - v2;
  if ( v4 > v3 )
  {
    v14 = sqrtf((v13 + v4) - v3);
    v10 = 1.0 / (v14 + v14);
    a2[3] = (a1[8] - a1[2]) * v10;
    *a2 = (a1[1] + a1[4]) * v10;
    a2[1] = v14 * 0.5;
    v11 = a1[9];
    v12 = a1[6];
    goto LABEL_8;
  }
  v15 = sqrtf((v13 - v4) + v3);
  v16 = 1.0 / (v15 + v15);
  a2[3] = (a1[1] - a1[4]) * v16;
  result = v15 * 0.5;
  *a2 = (a1[2] + a1[8]) * v16;
  a2[1] = (a1[6] + a1[9]) * v16;
  a2[2] = result;
  return result;
}
