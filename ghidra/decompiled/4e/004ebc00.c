
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MinimapFrame_DrawIconLayers(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  float local_6c [14];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  float *local_c;
  int *local_8;
  
  pfVar6 = local_6c + 2;
  iVar10 = 4;
  do {
    pfVar6[-2] = 0.0;
    pfVar6[-1] = 0.0;
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 3;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if ((DAT_00bc7634 & 1) == 0) {
    DAT_00bc7634 = DAT_00bc7634 | 1;
    _DAT_00bc829c = 0;
    _DAT_00bc82a0 = 0;
    _DAT_00bc82a4 = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_105);
  }
  if ((DAT_00bc7634 & 2) == 0) {
    DAT_00bc7634 = DAT_00bc7634 | 2;
    _DAT_00bc77f0 = 0;
    _DAT_00bc77f4 = 0x3f800000;
    _DAT_00bc77f8 = 0x3f800000;
    _DAT_00bc77fc = 0x3f800000;
    _DAT_00bc7800 = 0;
    _DAT_00bc7804 = 0;
    _DAT_00bc7808 = 0x3f800000;
    _DAT_00bc780c = 0;
    Crt_AtexitMapOnexitResult(0x4ebe50);
  }
  local_10 = &DAT_00bc7898;
  local_8 = &DAT_00bc82b8;
  local_c = (float *)&DAT_0084c4ec;
  local_14 = 5;
  do {
    iVar10 = local_8[-1];
    if ((iVar10 != 0) && (DAT_00bc822c != 0)) {
      Texture_WaitField140OrError57(0);
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      local_1c = 0xffffffff;
      local_18 = 0xffb0b0b0;
      if (iVar10 != 0) {
        iVar11 = 0;
        do {
          fVar3 = *(float *)(iVar11 + 8 + *local_8);
          iVar1 = iVar11 + *local_8;
          fVar4 = *(float *)(iVar1 + 0xc);
          fVar2 = *local_c;
          uVar7 = 0;
          local_24 = fVar3;
          local_20 = fVar4;
          do {
            uVar8 = uVar7 + 0xc;
            local_34 = fVar2 * *(float *)((int)&DAT_00bc8238 + uVar7);
            local_30 = fVar3 + fVar2 * *(float *)((int)&DAT_00bc8230 + uVar7);
            fVar5 = fVar4 + fVar2 * *(float *)((int)&DAT_00bc8234 + uVar7);
            *(float *)((int)local_6c + uVar7) = local_30;
            local_2c = fVar5;
            *(float *)((int)local_6c + uVar7 + 4) = fVar5;
            local_28 = local_34;
            *(float *)((int)local_6c + uVar7 + 8) = local_34;
            uVar7 = uVar8;
          } while (uVar8 < 0x30);
          puVar9 = &local_18;
          if (*(char *)(iVar1 + 0x10) == '\0') {
            puVar9 = &local_1c;
          }
          CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&DAT_00bc829c,0,puVar9,0,0,0,local_10,8,0,0);
          CGxDevice_ResizeAndFillCchIfEd2c(&DAT_00807a2c);
          RetOnly_226();
          iVar11 = iVar11 + 0x18;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
    local_c = local_c + 2;
    local_8 = local_8 + 4;
    local_10 = local_10 + 8;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return;
}

