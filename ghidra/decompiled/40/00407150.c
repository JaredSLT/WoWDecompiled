
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The bar quad builder */

void TheBarQuadBuilder(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  if ((DAT_00882b48 & 1) == 0) {
    DAT_00882b48 = DAT_00882b48 | 1;
    _DAT_00882bd4 = 0;
    _DAT_00882bd8 = 0;
    _DAT_00882bdc = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_16);
  }
  piVar4 = &DAT_00882da8;
  ppuVar3 = &TheDescriptorTable;
  do {
    if (*piVar4 != 0) {
      EGxRenderState_RecordDwordSlot8OrErr57();
      puVar1 = &local_30;
      iVar2 = 4;
      do {
        puVar1[-2] = 0;
        puVar1[-1] = 0;
        *puVar1 = 0;
        puVar1 = puVar1 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_20 = (float)ppuVar3[2] - (float)ppuVar3[4] * _DAT_007ffa24;
      local_28 = (float)ppuVar3[3] - (float)ppuVar3[5] * _DAT_007ffa24;
      local_14 = (float)ppuVar3[4] * _DAT_007ffa24 + (float)ppuVar3[2];
      local_1c = (float)ppuVar3[5] * _DAT_007ffa24 + (float)ppuVar3[3];
      if (*(char *)(ppuVar3 + 1) != '\0') {
        local_14 = _DAT_00882be4 * (float)ppuVar3[4] + local_20;
      }
      local_30 = 0;
      local_24 = 0;
      local_18 = 0;
      local_c = 0;
      local_2c = local_14;
      local_10 = local_1c;
      local_8 = local_20;
      CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,0,0,0,0,&DAT_00882b8c,8,0,0);
      Texture_WaitField140OrError57(0);
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0082f010);
      RetOnly_226();
    }
    ppuVar3 = ppuVar3 + 6;
    piVar4 = piVar4 + 1;
  } while ((int)ppuVar3 < 0x7ffd64);
  return;
}

