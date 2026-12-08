//
// Group: ZSTD_CCtxParams_setParameter
// Total functions: 2
//

//----- (00000000001824E0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_CCtxParams_setParameter(ZSTD_CCtx_params *CCtxParams, ZSTD_cParameter param, int value)
{
  return _ZSTD_CCtxParams_setParameter(CCtxParams, param, value);
}

//----- (0000000000B09464) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtxParams_setParameter(ZSTD_CCtx_params *CCtxParams, ZSTD_cParameter param, int value)
{
  int v3; // w20
  size_t result; // x0
  ZSTD_bounds v6; // kr00_16
  __int64 v7; // x8
  int v8; // w9
  bool v9; // cc
  int v10; // w9
  int v11; // w8
  ZSTD_bounds Bounds; // kr10_16
  __int64 v14; // x8
  int lowerBound; // w9
  bool v16; // cc
  ZSTD_bounds v18; // kr20_16
  __int64 v19; // x8
  int v20; // w9
  bool v21; // cc
  int v22; // w9
  int v23; // w8

  v3 = value;
  result = -40;
  if ( param > 399 )
  {
    if ( param <= (ZSTD_c_overlapLog|0x61) )
    {
      switch ( param )
      {
        case ZSTD_c_nbWorkers:
          Bounds = __ZSTD_cParam_getBounds(ZSTD_c_nbWorkers);
          result = Bounds.error;
          if ( Bounds.error <= 0xFFFFFFFFFFFFFF88LL )
          {
            v14 = HIDWORD(*&Bounds.lowerBound);
            if ( Bounds.lowerBound <= v3 )
              lowerBound = v3;
            else
              lowerBound = Bounds.lowerBound;
            if ( lowerBound > Bounds.upperBound )
            {
              v16 = 0;
            }
            else
            {
              LODWORD(v14) = lowerBound;
              v16 = Bounds.lowerBound <= v3;
            }
            if ( v16 )
              LODWORD(v14) = v3;
            CCtxParams->nbWorkers = v14;
            return v14;
          }
          break;
        case ZSTD_c_jobSize:
          if ( value < 0x100000 && value != 0 )
            v3 = 0x100000;
          v18 = __ZSTD_cParam_getBounds(ZSTD_c_jobSize);
          result = v18.error;
          if ( v18.error <= 0xFFFFFFFFFFFFFF88LL )
          {
            v19 = HIDWORD(*&v18.lowerBound);
            if ( v3 >= v18.lowerBound )
              v20 = v3;
            else
              v20 = v18.lowerBound;
            if ( v20 > v18.upperBound )
            {
              v21 = 1;
            }
            else
            {
              LODWORD(v19) = v20;
              v21 = v3 < v18.lowerBound;
            }
            if ( !v21 )
              LODWORD(v19) = v3;
            CCtxParams->jobSize = v19;
            return v19;
          }
          break;
        case ZSTD_c_overlapLog:
          if ( value >= 0 )
            v10 = value;
          else
            v10 = 0;
          if ( v10 <= 9 )
            v11 = v10;
          else
            v11 = 9;
          if ( v10 <= 9 && value >= 0 )
            v11 = value;
          CCtxParams->overlapLog = v11;
          return v11;
      }
    }
    else
    {
      switch ( param )
      {
        case ZSTD_c_experimentalParam3:
          result = value != 0;
          CCtxParams->forceWindow = result;
          return result;
        case ZSTD_c_experimentalParam4:
          if ( value > 3 )
            goto LABEL_129;
          CCtxParams->attachDictPref = value;
          return value;
        case ZSTD_c_experimentalParam5:
          if ( value > 2 )
            goto LABEL_129;
          CCtxParams->literalCompressionMode = value;
          return value;
        case ZSTD_c_experimentalParam6:
          if ( value && (value - 64) > 0x1FFC0 )
            goto LABEL_129;
          CCtxParams->targetCBlockSize = value;
          return value;
        case ZSTD_c_experimentalParam7:
          if ( value < 0 )
            goto LABEL_129;
          CCtxParams->srcSizeHint = value;
          goto LABEL_127;
        case ZSTD_c_experimentalParam8:
          result = value != 0;
          CCtxParams->enableDedicatedDictSearch = result;
          return result;
        case ZSTD_c_experimentalParam9:
          if ( value > 1 )
            goto LABEL_129;
          CCtxParams->inBufferMode = value;
          result = value;
          break;
        case ZSTD_c_experimentalParam10:
          if ( value > 1 )
            goto LABEL_129;
          CCtxParams->outBufferMode = value;
          result = value;
          break;
        case ZSTD_c_experimentalParam11:
          if ( value > 1 )
            goto LABEL_129;
          CCtxParams->blockDelimiters = value;
          result = value;
          break;
        case ZSTD_c_experimentalParam12:
          if ( value > 1 )
          {
LABEL_129:
            result = -42;
          }
          else
          {
            CCtxParams->validateSequences = value;
LABEL_127:
            result = value;
          }
          break;
        default:
          if ( param == ZSTD_c_experimentalParam1 )
          {
            if ( value >= 0 )
              v22 = value;
            else
              v22 = 0;
            if ( v22 <= 9 )
              v23 = v22;
            else
              v23 = 9;
            if ( v22 <= 9 && value >= 0 )
              v23 = value;
            CCtxParams->rsyncable = v23;
            result = v23;
          }
          break;
      }
    }
  }
  else
  {
    switch ( param )
    {
      case 100:
        v6 = __ZSTD_cParam_getBounds(ZSTD_c_compressionLevel);
        result = v6.error;
        if ( v6.error <= 0xFFFFFFFFFFFFFF88LL )
        {
          v7 = HIDWORD(*&v6.lowerBound);
          if ( v6.lowerBound <= v3 )
            v8 = v3;
          else
            v8 = v6.lowerBound;
          if ( v8 > v6.upperBound )
          {
            v9 = 0;
          }
          else
          {
            LODWORD(v7) = v8;
            v9 = v6.lowerBound <= v3;
          }
          if ( v9 )
            LODWORD(v7) = v3;
          if ( !v7 )
            LODWORD(v7) = 3;
          CCtxParams->compressionLevel = v7;
          return v7 & ~(v7 >> 63);
        }
        return result;
      case 101:
        if ( value && (value - 10) > 0x15 )
          goto LABEL_129;
        CCtxParams->cParams.windowLog = value;
        return value;
      case 102:
        if ( value && (value - 6) > 0x18 )
          goto LABEL_129;
        CCtxParams->cParams.hashLog = value;
        return value;
      case 103:
        if ( value && (value - 6) > 0x18 )
          goto LABEL_129;
        CCtxParams->cParams.chainLog = value;
        return value;
      case 104:
        if ( value && (value - 1) > 0x1D )
          goto LABEL_129;
        CCtxParams->cParams.searchLog = value;
        goto LABEL_127;
      case 105:
        if ( (value - 3) >= 5 && value )
          goto LABEL_129;
        CCtxParams->cParams.minMatch = value;
        return value;
      case 106:
        if ( value > 0x20000 )
          goto LABEL_129;
        CCtxParams->cParams.targetLength = value;
        return value;
      case 107:
        if ( value && (value - 1) > 8 )
          goto LABEL_129;
        CCtxParams->cParams.strategy = value;
        return value;
      case 108:
      case 109:
      case 110:
      case 111:
      case 112:
      case 113:
      case 114:
      case 115:
      case 116:
      case 117:
      case 118:
      case 119:
      case 120:
      case 121:
      case 122:
      case 123:
      case 124:
      case 125:
      case 126:
      case 127:
      case 128:
      case 129:
      case 130:
      case 131:
      case 132:
      case 133:
      case 134:
      case 135:
      case 136:
      case 137:
      case 138:
      case 139:
      case 140:
      case 141:
      case 142:
      case 143:
      case 144:
      case 145:
      case 146:
      case 147:
      case 148:
      case 149:
      case 150:
      case 151:
      case 152:
      case 153:
      case 154:
      case 155:
      case 156:
      case 157:
      case 158:
      case 159:
      case 165:
      case 166:
      case 167:
      case 168:
      case 169:
      case 170:
      case 171:
      case 172:
      case 173:
      case 174:
      case 175:
      case 176:
      case 177:
      case 178:
      case 179:
      case 180:
      case 181:
      case 182:
      case 183:
      case 184:
      case 185:
      case 186:
      case 187:
      case 188:
      case 189:
      case 190:
      case 191:
      case 192:
      case 193:
      case 194:
      case 195:
      case 196:
      case 197:
      case 198:
      case 199:
        return result;
      case 160:
        result = value != 0;
        CCtxParams->ldmParams.enableLdm = result;
        return result;
      case 161:
        if ( value && (value - 6) > 0x18 )
          goto LABEL_129;
        CCtxParams->ldmParams.hashLog = value;
        return value;
      case 162:
        if ( value && (value - 4) > 0xFFC )
          goto LABEL_129;
        CCtxParams->ldmParams.minMatchLength = value;
        return value;
      case 163:
        if ( value > 8 )
          goto LABEL_129;
        CCtxParams->ldmParams.bucketSizeLog = value;
        return value;
      case 164:
        if ( value > 25 )
          goto LABEL_129;
        CCtxParams->ldmParams.hashRateLog = value;
        return value;
      case 200:
        result = value != 0;
        CCtxParams->fParams.contentSizeFlag = result;
        return result;
      case 201:
        result = value != 0;
        CCtxParams->fParams.checksumFlag = result;
        return result;
      case 202:
        CCtxParams->fParams.noDictIDFlag = value == 0;
        return value != 0;
      default:
        if ( param != ZSTD_c_experimentalParam2 )
          return result;
        if ( value > 1 )
          goto LABEL_129;
        CCtxParams->format = value;
        result = value;
        break;
    }
  }
  return result;
}
