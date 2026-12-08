//
// Group: size_of_encoded_value
// Total functions: 1
//

//----- (0000000000B97AB8) ----------------------------------------------------
unsigned int __fastcall _size_of_encoded_value(unsigned __int8 encoding)
{
  unsigned int result; // w0

  if ( encoding == 255 )
    return 0;
  switch ( encoding & 7 )
  {
    case 0:
    case 4:
      result = 8;
      break;
    case 2:
      result = 2;
      break;
    case 3:
      result = 4;
      break;
    default:
      __abort();
      return result;
  }
  return result;
}
