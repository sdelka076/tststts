//
// Group: ERR_getErrorString
// Total functions: 2
//

//----- (000000000017F2C0) ----------------------------------------------------
// attributes: thunk
const char *__fastcall __ERR_getErrorString(ERR_enum code)
{
  return _ERR_getErrorString(code);
}

//----- (0000000000B86DC0) ----------------------------------------------------
const char *__fastcall _ERR_getErrorString(ERR_enum code)
{
  const char *result; // x0

  result = "No error detected";
  switch ( "No error detected" )
  {
    case 0u:
      return result;
    case 1u:
      result = "Error (generic)";
      break;
    case 0xAu:
      result = "Unknown frame descriptor";
      break;
    case 0xCu:
      result = "Version not supported";
      break;
    case 0xEu:
      result = "Unsupported frame parameter";
      break;
    case 0x10u:
      result = "Frame requires too much memory for decoding";
      break;
    case 0x14u:
      result = "Corrupted block detected";
      break;
    case 0x16u:
      result = "Restored data doesn't match checksum";
      break;
    case 0x1Eu:
      result = "Dictionary is corrupted";
      break;
    case 0x20u:
      result = "Dictionary mismatch";
      break;
    case 0x22u:
      result = "Cannot create Dictionary from provided samples";
      break;
    case 0x28u:
      result = "Unsupported parameter";
      break;
    case 0x2Au:
      result = "Parameter is out of bound";
      break;
    case 0x2Cu:
      result = "tableLog requires too much memory : unsupported";
      break;
    case 0x2Eu:
      result = "Unsupported max Symbol Value : too large";
      break;
    case 0x30u:
      result = "Specified maxSymbolValue is too small";
      break;
    case 0x3Cu:
      result = "Operation not authorized at current processing stage";
      break;
    case 0x3Eu:
      result = "Context should be init first";
      break;
    case 0x40u:
      result = "Allocation error : not enough memory";
      break;
    case 0x42u:
      result = "workSpace buffer is not large enough";
      break;
    case 0x46u:
      result = "Destination buffer is too small";
      break;
    case 0x48u:
      result = "Src size is incorrect";
      break;
    case 0x4Au:
      result = "Operation on NULL destination buffer";
      break;
    case 0x64u:
      result = "Frame index is too large";
      break;
    case 0x66u:
      result = "An I/O error occurred when reading/seeking";
      break;
    case 0x68u:
      result = "Destination buffer is wrong";
      break;
    case 0x69u:
      result = "Source buffer is wrong";
      break;
    default:
      result = "Unspecified error code";
      break;
  }
  return result;
}
