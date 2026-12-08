//
// Group: set_myanmar_properties
// Total functions: 1
//

//----- (0000000000252C64) ----------------------------------------------------
__int64 __fastcall set_myanmar_properties(__int64 a1)
{
  int v1; // w20
  __int64 result; // x0
  char v4; // w8
  int v5; // w10
  char v6; // w9

  v1 = *a1;
  result = hb_indic_get_categories(*a1);
  v4 = BYTE1(result);
  if ( v1 >> 4 == 4064 )
    v5 = 30;
  else
    v5 = result & 0x7F;
  v6 = 1;
  if ( v1 > 8209 )
  {
    if ( v1 <= 9675 )
    {
      if ( (v1 - 8210) > 0x10 || ((1 << (v1 - 18)) & 0x1000F) == 0 )
      {
LABEL_22:
        if ( v5 == 7 )
        {
          v6 = 7;
          switch ( BYTE1(result) )
          {
            case 3u:
              v4 = 2;
              v6 = 28;
              break;
            case 6u:
              v6 = 26;
              break;
            case 8u:
              v6 = 27;
              break;
            case 0xBu:
              v6 = 29;
              break;
            default:
              goto LABEL_18;
          }
        }
        else
        {
          v6 = v5;
        }
        goto LABEL_18;
      }
    }
    else if ( (v1 - 9676) > 0x32 || ((1LL << (v1 + 52)) & 0x7800000000001LL) == 0 )
    {
      if ( (v1 - 43636) < 3 )
        goto LABEL_18;
      if ( v1 == 43643 )
      {
LABEL_13:
        v6 = 25;
        goto LABEL_18;
      }
      goto LABEL_22;
    }
LABEL_17:
    v6 = 11;
    goto LABEL_18;
  }
  if ( v1 <= 4099 )
  {
    if ( v1 != 45 && v1 != 160 && v1 != 215 )
      goto LABEL_22;
    goto LABEL_17;
  }
  switch ( v1 )
  {
    case 4100:
    case 4123:
    case 4186:
      v6 = 16;
      break;
    case 4146:
    case 4150:
      v6 = 10;
      break;
    case 4152:
    case 4231:
    case 4232:
    case 4233:
    case 4234:
    case 4235:
    case 4236:
    case 4237:
    case 4239:
    case 4250:
    case 4251:
    case 4252:
      v6 = 8;
      break;
    case 4153:
      v6 = 4;
      break;
    case 4154:
      v6 = 18;
      break;
    case 4155:
    case 4190:
    case 4191:
      v6 = 24;
      break;
    case 4156:
      v6 = 22;
      break;
    case 4157:
    case 4226:
      v6 = 23;
      break;
    case 4158:
    case 4192:
      v6 = 21;
      break;
    case 4160:
    case 4161:
    case 4162:
    case 4163:
    case 4164:
    case 4165:
    case 4166:
    case 4167:
    case 4168:
    case 4169:
    case 4240:
    case 4241:
    case 4242:
    case 4243:
    case 4244:
    case 4245:
    case 4246:
    case 4247:
    case 4248:
    case 4249:
      v6 = 19;
      break;
    case 4170:
    case 4171:
      v6 = 31;
      break;
    case 4174:
      break;
    case 4195:
    case 4196:
    case 4201:
    case 4202:
    case 4203:
    case 4204:
    case 4205:
      goto LABEL_13;
    default:
      goto LABEL_22;
  }
LABEL_18:
  *(a1 + 18) = v6;
  *(a1 + 19) = v4;
  return result;
}
