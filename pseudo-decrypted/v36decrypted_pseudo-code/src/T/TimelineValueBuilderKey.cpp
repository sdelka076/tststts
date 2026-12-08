//
// Group: TimelineValueBuilderKey
// Total functions: 2
//

//----- (00000000008672E8) ----------------------------------------------------
// Alternative name is '_ZN13TimelineValue7Builder3KeyC1ENS_7KeyTypeENS0_12ControlPointES3_S3_'
__int64 __fastcall TimelineValue::Builder::Key::Key(
        __int64 result,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  *result = a2;
  *(result + 4) = a3;
  *(result + 8) = a4;
  *(result + 12) = a5;
  *(result + 16) = a6;
  *(result + 20) = a7;
  *(result + 24) = a8;
  *(result + 32) = 0;
  *(result + 40) = 0;
  return result;
}

//----- (00000000009791CC) ----------------------------------------------------
__int64 __usercall TimelineValue::Builder::Key::custom@<X0>(
        __int64 result@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X8>,
        float a4@<S0>,
        float a5@<S1>,
        float a6@<S2>)
{
  __int64 v6; // x10

  *(a3 + 4) = a4;
  v6 = *(a3 + 4);
  *(a3 + 12) = a5;
  *(a3 + 16) = a6;
  *a3 = 3;
  *(a3 + 20) = v6;
  *(a3 + 32) = result;
  *(a3 + 40) = a2;
  return result;
}
