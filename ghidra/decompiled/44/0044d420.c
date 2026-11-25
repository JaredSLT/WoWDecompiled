
undefined4 __fastcall
HTEXTBLOCK_Create(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,uint param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  float10 fVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = param_1;
  local_c = param_2;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_8 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xc,s_HTEXTBLOCK_008359c0,0xfffffffe,0);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      local_8[1] = 0;
      local_8[2] = 0;
      *local_8 = &PTR_FUN_008026e4;
    }
    local_14 = param_4[2];
    local_1c = 0;
    local_18 = 0;
    HTEXTBLOCK_StoreDividedXY(*param_4,param_4[1]);
    uVar3 = (uint)((param_8 & 0x100) != 0);
    if ((param_8 & 0x200) != 0) {
      uVar3 = uVar3 | 4;
    }
    if ((param_8 & 0x400) != 0) {
      uVar3 = uVar3 | 8;
    }
    if ((param_8 & 0x800) != 0) {
      uVar3 = uVar3 | 0x10;
    }
    if ((param_8 & 0x40) != 0) {
      uVar3 = uVar3 | 2;
    }
    if ((param_8 & 0x1000) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((param_8 & 0x2000) != 0) {
      uVar3 = uVar3 | 0x100;
    }
    if ((param_8 & 0x4000) != 0) {
      uVar3 = uVar3 | 0x200;
    }
    if ((char)(param_8 >> 8) < '\0') {
      uVar3 = uVar3 | 0x400;
    }
    if ((char)param_8 < '\0') {
      uVar3 = uVar3 | 0x800;
    }
    uVar1 = 1;
    if ((param_8 & 4) == 0) {
      if ((param_8 & 2) == 0) {
        if ((param_8 & 1) != 0) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 2;
    }
    uVar2 = 1;
    if ((param_8 & 8) == 0) {
      if ((param_8 & 0x20) == 0) {
        if ((param_8 & 0x10) != 0) {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 0;
    }
    fVar4 = (float10)ThePixelSnap(param_9);
    fVar10 = (float)fVar4;
    puVar9 = local_8 + 2;
    fVar4 = (float10)HTEXTFONT_DivByScaleY(param_10);
    fVar8 = (float)fVar4;
    fVar4 = (float10)HTEXTFONT_DivByScaleY(param_7);
    fVar7 = (float)fVar4;
    fVar4 = (float10)ThePixelSnap(param_6);
    fVar6 = (float)fVar4;
    puVar5 = &local_1c;
    fVar4 = (float10)HTEXTFONT_DivByScaleY(param_5);
    CGxString_AllocSetupOrError57((float)fVar4,puVar5,fVar6,fVar7,fVar8,puVar9,uVar2,uVar1,uVar3,param_3,fVar10);
    uVar1 = AddRefOrSetInvalidParam();
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

