//
// Group: mm_weights_unmap
// Total functions: 1
//

//----- (0000000000AC0790) ----------------------------------------------------
void __fastcall _mm_weights_unmap(FT_Fixed *weights, FT_Fixed *axiscoords, FT_UInt axis_count)
{
  switch ( axis_count )
  {
    case 3u:
      *axiscoords = weights[5] + weights[7] + weights[3] + weights[1];
      axiscoords[1] = weights[6] + weights[7] + weights[3] + weights[2];
      axiscoords[2] = weights[6] + weights[7] + weights[5] + weights[4];
      break;
    case 2u:
      *axiscoords = weights[1] + weights[3];
      axiscoords[1] = weights[2] + weights[3];
      break;
    case 1u:
      *axiscoords = weights[1];
      break;
    default:
      *axiscoords = weights[13]
                  + weights[15]
                  + weights[11]
                  + weights[9]
                  + weights[7]
                  + weights[5]
                  + weights[3]
                  + weights[1];
      axiscoords[1] = weights[14]
                    + weights[15]
                    + weights[11]
                    + weights[10]
                    + weights[7]
                    + weights[6]
                    + weights[3]
                    + weights[2];
      axiscoords[2] = weights[14]
                    + weights[15]
                    + weights[13]
                    + weights[12]
                    + weights[7]
                    + weights[6]
                    + weights[5]
                    + weights[4];
      axiscoords[3] = weights[14]
                    + weights[15]
                    + weights[13]
                    + weights[12]
                    + weights[11]
                    + weights[10]
                    + weights[9]
                    + weights[8];
      break;
  }
}
