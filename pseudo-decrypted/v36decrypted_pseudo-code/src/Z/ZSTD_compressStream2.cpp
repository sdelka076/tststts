//
// Group: ZSTD_compressStream2
// Total functions: 2
//

//----- (000000000017E600) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressStream2(
        ZSTD_CCtx *cctx,
        ZSTD_outBuffer *output,
        ZSTD_inBuffer *input,
        ZSTD_EndDirective endOp)
{
  return _ZSTD_compressStream2(cctx, output, input, endOp);
}

//----- (0000000000B0E8D8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressStream2(
        ZSTD_CCtx *cctx,
        ZSTD_outBuffer *output,
        ZSTD_inBuffer *input,
        ZSTD_EndDirective endOp)
{
  size_t result; // x0
  size_t size; // x2
  ZSTD_bufferMode_e inBufferMode; // w8
  ZSTD_bufferMode_e *p_inBufferMode; // x26
  __int128 v12; // q0
  size_t pos; // x24
  size_t v14; // x23
  char *v15; // x14
  char *v16; // x27
  char *v17; // x23
  ZSTD_cStreamStage streamStage; // w8
  size_t outBuffFlushedSize; // x8
  unsigned __int64 v20; // x9
  size_t v21; // x2
  size_t outBuffSize; // x2
  size_t inBuffPos; // x8
  size_t v24; // x25
  size_t v25; // x8
  int v26; // w8
  size_t blockSize; // x4
  unsigned __int64 v28; // x10
  char *outBuff; // x25
  char *v30; // x24
  U32 v31; // w28
  char *v32; // x3
  size_t v33; // x8
  size_t v34; // x9
  size_t inBuffSize; // x10
  size_t v36; // x24
  size_t v37; // x28
  size_t v38; // x25
  U32 frameEnded; // w8
  __int128 v40; // q0
  _BYTE *v41; // x9
  _BYTE *v42; // x10
  size_t inBuffTarget; // x8
  size_t v44; // x9
  __int128 v45; // q0
  _BYTE *dst; // [xsp+8h] [xbp-78h]
  _BYTE *src; // [xsp+10h] [xbp-70h]
  char *v48; // [xsp+20h] [xbp-60h]
  char *v49; // [xsp+28h] [xbp-58h]

  if ( output->pos > output->size )
    return -70;
  size = input->size;
  if ( input->pos > size )
    return -72;
  if ( endOp > ZSTD_e_end )
    return -42;
  if ( cctx->streamStage )
  {
    inBufferMode = cctx->appliedParams.inBufferMode;
    p_inBufferMode = &cctx->appliedParams.inBufferMode;
  }
  else
  {
    result = _ZSTD_CCtx_init_compressStream2(cctx, endOp, size);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    inBufferMode = cctx->appliedParams.inBufferMode;
    p_inBufferMode = &cctx->appliedParams.inBufferMode;
    if ( inBufferMode == ZSTD_bm_stable )
    {
      v12 = *&input->src;
      cctx->expectedInBuffer.pos = input->pos;
      *&cctx->expectedInBuffer.src = v12;
    }
    if ( cctx->appliedParams.outBufferMode == ZSTD_bm_stable )
    {
      cctx->expectedOutBufferSize = output->size - output->pos;
      if ( inBufferMode != ZSTD_bm_stable )
        goto LABEL_20;
      goto LABEL_10;
    }
  }
  if ( inBufferMode != ZSTD_bm_stable )
    goto LABEL_20;
LABEL_10:
  if ( cctx->expectedInBuffer.src != input->src || cctx->expectedInBuffer.pos != input->pos )
    return -105;
  result = -105;
  if ( endOp == ZSTD_e_end && cctx->expectedInBuffer.size == input->size )
  {
LABEL_20:
    if ( cctx->appliedParams.outBufferMode == ZSTD_bm_stable
      && cctx->expectedOutBufferSize != output->size - output->pos )
    {
      return -104;
    }
    if ( cctx->appliedParams.nbWorkers >= 1 )
    {
      if ( cctx->cParamsChanged )
      {
        __ZSTDMT_updateCParams_whileCompressing(cctx->mtctx, &cctx->requestedParams);
        cctx->cParamsChanged = 0;
      }
      pos = input->pos;
      v14 = output->pos;
      result = __ZSTDMT_compressStream_generic(cctx->mtctx, output, input, endOp);
      if ( result > 0xFFFFFFFFFFFFFF88LL )
      {
LABEL_37:
        cctx->streamStage = zcss_init;
        cctx->pledgedSrcSizePlusOne = 0;
      }
      else
      {
        while ( endOp != ZSTD_e_end || result )
        {
          if ( endOp )
          {
            if ( !result || output->pos == output->size )
              goto LABEL_103;
          }
          else if ( input->pos != pos || output->pos != v14 || pos == input->size || v14 == output->size )
          {
            goto LABEL_103;
          }
          pos = input->pos;
          v14 = output->pos;
          result = __ZSTDMT_compressStream_generic(cctx->mtctx, output, input, endOp);
          if ( result >= 0xFFFFFFFFFFFFFF89LL )
            goto LABEL_37;
        }
        cctx->streamStage = zcss_init;
        cctx->pledgedSrcSizePlusOne = 0;
LABEL_103:
        if ( *p_inBufferMode == ZSTD_bm_stable )
        {
          v40 = *&input->src;
          cctx->expectedInBuffer.pos = input->pos;
          *&cctx->expectedInBuffer.src = v40;
        }
        if ( cctx->appliedParams.outBufferMode == ZSTD_bm_stable )
          cctx->expectedOutBufferSize = output->size - output->pos;
      }
      return result;
    }
    src = input->src;
    v15 = input->src + input->size;
    v16 = input->src + input->pos;
    v17 = output->dst + output->pos;
    v48 = v15;
    v49 = output->dst + output->size;
    dst = output->dst;
    while ( 2 )
    {
      streamStage = cctx->streamStage;
      while ( 1 )
      {
        if ( streamStage == zcss_init )
          return -62;
        if ( streamStage == zcss_load )
          break;
        if ( streamStage == zcss_flush )
        {
          result = cctx->outBuffContentSize;
          outBuffFlushedSize = cctx->outBuffFlushedSize;
          goto LABEL_89;
        }
      }
      if ( endOp == ZSTD_e_end )
      {
        v20 = (0x20000 - (v15 - v16)) >> 11;
        v21 = v49 - v17;
        if ( (v15 - v16) >= 0x20000 )
          v20 = 0;
        if ( (v21 >= v15 - v16 + ((v15 - v16) >> 8) + v20 || cctx->appliedParams.outBufferMode == ZSTD_bm_stable)
          && !cctx->inBuffPos )
        {
          result = __ZSTD_compressEnd(cctx, v17, v21, v16, v15 - v16);
          if ( result > 0xFFFFFFFFFFFFFF88LL )
            return result;
          cctx->pledgedSrcSizePlusOne = 0;
          v16 = v48;
          v17 += result;
          *&cctx->streamStage = 0x100000000LL;
          v42 = dst;
          v41 = src;
          frameEnded = 1;
          goto LABEL_109;
        }
      }
      if ( *p_inBufferMode )
      {
        outBuffSize = v49 - v17;
      }
      else
      {
        inBuffPos = cctx->inBuffPos;
        if ( cctx->inBuffTarget - inBuffPos >= v15 - v16 )
          v24 = v15 - v16;
        else
          v24 = cctx->inBuffTarget - inBuffPos;
        if ( v24 )
        {
          __memcpy(&cctx->inBuff[inBuffPos], v16, v24);
          inBuffPos = cctx->inBuffPos;
        }
        v25 = inBuffPos + v24;
        v16 += v24;
        cctx->inBuffPos = v25;
        if ( endOp == ZSTD_e_flush )
        {
          v15 = v48;
          if ( v25 == cctx->inToCompress )
            goto LABEL_107;
        }
        else
        {
          v15 = v48;
          if ( endOp == ZSTD_e_continue && v25 < cctx->inBuffTarget )
            goto LABEL_107;
        }
        outBuffSize = v49 - v17;
        if ( *p_inBufferMode == ZSTD_bm_buffered )
        {
          blockSize = v25 - cctx->inToCompress;
          v26 = 1;
          goto LABEL_68;
        }
      }
      v26 = 0;
      if ( v15 - v16 >= cctx->blockSize )
        blockSize = cctx->blockSize;
      else
        blockSize = v15 - v16;
LABEL_68:
      v28 = (0x20000 - blockSize) >> 11;
      if ( blockSize >= 0x20000 )
        v28 = 0;
      if ( outBuffSize >= blockSize + (blockSize >> 8) + v28 )
      {
        outBuff = v17;
      }
      else
      {
        outBuff = v17;
        if ( cctx->appliedParams.outBufferMode != ZSTD_bm_stable )
        {
          outBuff = cctx->outBuff;
          outBuffSize = cctx->outBuffSize;
          if ( !v26 )
          {
LABEL_73:
            v30 = &v16[blockSize];
            v31 = &v16[blockSize] == v15;
            if ( &v16[blockSize] == v15 )
            {
              result = __ZSTD_compressEnd(cctx, outBuff, outBuffSize, v16, blockSize);
              if ( result > 0xFFFFFFFFFFFFFF88LL )
                return result;
            }
            else
            {
              result = _ZSTD_compressContinue_internal(cctx, outBuff, outBuffSize, v16, blockSize, 1u, 0);
              if ( result > 0xFFFFFFFFFFFFFF88LL )
                return result;
            }
            v16 = v30;
            cctx->frameEnded = v31;
            goto LABEL_87;
          }
LABEL_78:
          v31 = endOp == ZSTD_e_end && v16 == v15;
          v32 = &cctx->inBuff[cctx->inToCompress];
          if ( endOp == ZSTD_e_end && v16 == v15 )
          {
            result = __ZSTD_compressEnd(cctx, outBuff, outBuffSize, v32, blockSize);
            if ( result > 0xFFFFFFFFFFFFFF88LL )
              return result;
          }
          else
          {
            result = _ZSTD_compressContinue_internal(cctx, outBuff, outBuffSize, v32, blockSize, 1u, 0);
            if ( result > 0xFFFFFFFFFFFFFF88LL )
              return result;
          }
          v33 = cctx->inBuffPos;
          v34 = cctx->blockSize;
          inBuffSize = cctx->inBuffSize;
          cctx->frameEnded = v31;
          cctx->inBuffTarget = v34 + v33;
          if ( v34 + v33 > inBuffSize )
          {
            v33 = 0;
            cctx->inBuffPos = 0;
            cctx->inBuffTarget = v34;
          }
          cctx->inToCompress = v33;
LABEL_87:
          v15 = v48;
          if ( outBuff == v17 )
          {
            v17 += result;
            if ( !v31 )
              continue;
            cctx->streamStage = zcss_init;
            cctx->pledgedSrcSizePlusOne = 0;
            frameEnded = 1;
            goto LABEL_108;
          }
          outBuffFlushedSize = 0;
          cctx->outBuffContentSize = result;
          cctx->outBuffFlushedSize = 0;
          cctx->streamStage = zcss_flush;
LABEL_89:
          v36 = result - outBuffFlushedSize;
          v37 = v49 - v17;
          if ( v49 - v17 >= result - outBuffFlushedSize )
            v38 = result - outBuffFlushedSize;
          else
            v38 = v49 - v17;
          if ( v38 )
          {
            __memcpy(v17, &cctx->outBuff[outBuffFlushedSize], v38);
            v15 = v48;
            outBuffFlushedSize = cctx->outBuffFlushedSize;
          }
          v17 += v38;
          cctx->outBuffFlushedSize = outBuffFlushedSize + v38;
          if ( v37 >= v36 )
          {
            cctx->outBuffContentSize = 0;
            cctx->outBuffFlushedSize = 0;
            frameEnded = cctx->frameEnded;
            if ( !frameEnded )
            {
              cctx->streamStage = zcss_load;
              continue;
            }
            cctx->streamStage = zcss_init;
            cctx->pledgedSrcSizePlusOne = 0;
LABEL_108:
            v42 = dst;
            v41 = src;
LABEL_109:
            input->pos = v16 - v41;
            output->pos = v17 - v42;
            if ( frameEnded )
              goto LABEL_113;
            inBuffTarget = cctx->inBuffTarget;
            v44 = cctx->inBuffPos;
            result = inBuffTarget - v44;
            if ( inBuffTarget == v44 )
              result = cctx->blockSize;
            if ( result <= 0xFFFFFFFFFFFFFF88LL )
            {
LABEL_113:
              if ( *p_inBufferMode == ZSTD_bm_stable )
              {
                v45 = *&input->src;
                cctx->expectedInBuffer.pos = input->pos;
                *&cctx->expectedInBuffer.src = v45;
              }
              if ( cctx->appliedParams.outBufferMode == ZSTD_bm_stable )
                cctx->expectedOutBufferSize = output->size - output->pos;
              return cctx->outBuffContentSize - cctx->outBuffFlushedSize;
            }
            return result;
          }
LABEL_107:
          v42 = dst;
          v41 = src;
          frameEnded = cctx->frameEnded;
          goto LABEL_109;
        }
      }
      break;
    }
    if ( !v26 )
      goto LABEL_73;
    goto LABEL_78;
  }
  return result;
}
