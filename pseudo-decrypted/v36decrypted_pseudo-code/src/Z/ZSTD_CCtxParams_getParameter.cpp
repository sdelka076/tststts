//
// Group: ZSTD_CCtxParams_getParameter
// Total functions: 2
//

//----- (000000000017F7A0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_CCtxParams_getParameter(ZSTD_CCtx_params *CCtxParams, ZSTD_cParameter param, int *value)
{
  return _ZSTD_CCtxParams_getParameter(CCtxParams, param, value);
}

//----- (0000000000B09860) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtxParams_getParameter(ZSTD_CCtx_params *CCtxParams, ZSTD_cParameter param, int *value)
{
  size_t v3; // x8
  int compressionLevel; // w9

  v3 = -40;
  if ( param <= 399 )
  {
    switch ( param )
    {
      case 100:
        compressionLevel = CCtxParams->compressionLevel;
        goto LABEL_41;
      case 101:
        compressionLevel = CCtxParams->cParams.windowLog;
        goto LABEL_41;
      case 102:
        compressionLevel = CCtxParams->cParams.hashLog;
        goto LABEL_41;
      case 103:
        compressionLevel = CCtxParams->cParams.chainLog;
        goto LABEL_41;
      case 104:
        compressionLevel = CCtxParams->cParams.searchLog;
        goto LABEL_41;
      case 105:
        compressionLevel = CCtxParams->cParams.minMatch;
        goto LABEL_41;
      case 106:
        compressionLevel = CCtxParams->cParams.targetLength;
        goto LABEL_41;
      case 107:
        compressionLevel = CCtxParams->cParams.strategy;
        goto LABEL_41;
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
        return v3;
      case 160:
        compressionLevel = CCtxParams->ldmParams.enableLdm;
        goto LABEL_41;
      case 161:
        compressionLevel = CCtxParams->ldmParams.hashLog;
        goto LABEL_41;
      case 162:
        compressionLevel = CCtxParams->ldmParams.minMatchLength;
        goto LABEL_41;
      case 163:
        compressionLevel = CCtxParams->ldmParams.bucketSizeLog;
        goto LABEL_41;
      case 164:
        compressionLevel = CCtxParams->ldmParams.hashRateLog;
        goto LABEL_41;
      case 200:
        compressionLevel = CCtxParams->fParams.contentSizeFlag;
        goto LABEL_41;
      case 201:
        compressionLevel = CCtxParams->fParams.checksumFlag;
        goto LABEL_41;
      case 202:
        compressionLevel = CCtxParams->fParams.noDictIDFlag == 0;
        goto LABEL_41;
      default:
        if ( param != ZSTD_c_experimentalParam2 )
          return v3;
        compressionLevel = CCtxParams->format;
        break;
    }
    goto LABEL_41;
  }
  if ( param > (ZSTD_c_overlapLog|0x61) )
  {
    switch ( param )
    {
      case ZSTD_c_experimentalParam3:
        compressionLevel = CCtxParams->forceWindow;
        goto LABEL_41;
      case ZSTD_c_experimentalParam4:
        compressionLevel = CCtxParams->attachDictPref;
        goto LABEL_41;
      case ZSTD_c_experimentalParam5:
        compressionLevel = CCtxParams->literalCompressionMode;
        goto LABEL_41;
      case ZSTD_c_experimentalParam6:
        compressionLevel = CCtxParams->targetCBlockSize;
        goto LABEL_41;
      case ZSTD_c_experimentalParam7:
        compressionLevel = CCtxParams->srcSizeHint;
        goto LABEL_41;
      case ZSTD_c_experimentalParam8:
        compressionLevel = CCtxParams->enableDedicatedDictSearch;
        goto LABEL_41;
      case ZSTD_c_experimentalParam9:
        compressionLevel = CCtxParams->inBufferMode;
        goto LABEL_41;
      case ZSTD_c_experimentalParam10:
        compressionLevel = CCtxParams->outBufferMode;
        goto LABEL_41;
      case ZSTD_c_experimentalParam11:
        compressionLevel = CCtxParams->blockDelimiters;
        goto LABEL_41;
      case ZSTD_c_experimentalParam12:
        compressionLevel = CCtxParams->validateSequences;
        goto LABEL_41;
      default:
        if ( param != ZSTD_c_experimentalParam1 )
          return v3;
        compressionLevel = CCtxParams->rsyncable;
        break;
    }
    goto LABEL_41;
  }
  switch ( param )
  {
    case ZSTD_c_nbWorkers:
      compressionLevel = CCtxParams->nbWorkers;
      goto LABEL_41;
    case ZSTD_c_jobSize:
      compressionLevel = CCtxParams->jobSize;
      goto LABEL_41;
    case ZSTD_c_overlapLog:
      compressionLevel = CCtxParams->overlapLog;
LABEL_41:
      v3 = 0;
      *value = compressionLevel;
      break;
  }
  return v3;
}
