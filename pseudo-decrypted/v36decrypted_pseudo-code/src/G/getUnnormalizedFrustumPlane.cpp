//
// Group: getUnnormalizedFrustumPlane
// Total functions: 1
//

//----- (00000000008E5E40) ----------------------------------------------------
float __fastcall getUnnormalizedFrustumPlane(float *a1, float *a2, int a3)
{
  float v3; // s0
  float v4; // s1
  float v5; // s0
  float v6; // s1
  float result; // s0

  switch ( a3 )
  {
    case 1:
      *a2 = a1[3] - *a1;
      a2[1] = a1[7] - a1[4];
      a2[2] = a1[11] - a1[8];
      v3 = a1[15];
      v4 = a1[12];
      goto LABEL_7;
    case 2:
      *a2 = a1[1] + a1[3];
      a2[1] = a1[5] + a1[7];
      a2[2] = a1[9] + a1[11];
      v5 = a1[15];
      v6 = a1[13];
      goto LABEL_5;
    case 3:
      *a2 = a1[3] - a1[1];
      a2[1] = a1[7] - a1[5];
      a2[2] = a1[11] - a1[9];
      v3 = a1[15];
      v4 = a1[13];
LABEL_7:
      result = v3 - v4;
      a2[3] = result;
      return result;
    case 4:
      *a2 = a1[2] + a1[3];
      a2[1] = a1[6] + a1[7];
      a2[2] = a1[10] + a1[11];
      result = a1[14] + a1[15];
      a2[3] = result;
      return result;
    case 5:
      *a2 = a1[3] - a1[2];
      a2[1] = a1[7] - a1[6];
      a2[2] = a1[11] - a1[10];
      result = a1[15] - a1[14];
      a2[3] = result;
      return result;
    default:
      *a2 = *a1 + a1[3];
      a2[1] = a1[4] + a1[7];
      a2[2] = a1[8] + a1[11];
      v5 = a1[15];
      v6 = a1[12];
LABEL_5:
      result = v6 + v5;
      a2[3] = result;
      return result;
  }
}
