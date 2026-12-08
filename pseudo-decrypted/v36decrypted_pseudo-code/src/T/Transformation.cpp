//
// Group: Transformation
// Total functions: 2
//

//----- (00000000003AD0D8) ----------------------------------------------------
float __fastcall Transformation::nlerpBegin(float *a1, float *a2, float a3)
{
  float result; // s0

  *a1 = *a2 * a3;
  a1[1] = a2[1] * a3;
  a1[2] = a2[2] * a3;
  a1[3] = a2[3] * a3;
  a1[4] = a2[4] * a3;
  a1[5] = a2[5] * a3;
  a1[6] = a2[6] * a3;
  a1[7] = a2[7] * a3;
  a1[8] = a2[8] * a3;
  result = a2[9] * a3;
  a1[9] = result;
  return result;
}

//----- (00000000006A0B2C) ----------------------------------------------------
float __fastcall Transformation::nlerpAdd(float *a1, float *a2, float a3)
{
  float v3; // s3
  float v4; // s4
  float v5; // s5
  float v6; // s3
  float v7; // s1
  float v8; // s6
  float v9; // s17
  float v10; // s2
  float v11; // s2
  float v12; // s3
  float result; // s0

  v3 = a1[1];
  v4 = a1[4];
  v5 = a1[5];
  *a1 = *a1 + (*a2 * a3);
  a1[1] = v3 + (a2[1] * a3);
  v6 = a1[3];
  a1[2] = a1[2] + (a2[2] * a3);
  v7 = a2[3];
  v9 = a1[6];
  v8 = a1[7];
  v10 = -a3;
  if ( ((((v7 * v6) + (a2[4] * v4)) + (a2[5] * v5)) + (a2[6] * v9)) >= 0.0 )
    v10 = a3;
  a1[3] = v6 + (v10 * v7);
  a1[4] = v4 + (v10 * a2[4]);
  a1[5] = v5 + (a2[5] * v10);
  a1[6] = v9 + (a2[6] * v10);
  v11 = a1[8];
  v12 = a1[9];
  a1[7] = v8 + (a2[7] * a3);
  a1[8] = v11 + (a2[8] * a3);
  result = v12 + (a2[9] * a3);
  a1[9] = result;
  return result;
}
