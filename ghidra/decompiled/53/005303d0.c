
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GameTooltip_PlaceLineUsingScreenScale_Field364(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  if (((*(uint *)(param_1 + 0x364) < 3) &&
      (*(int *)(param_1 + 0x34c + *(uint *)(param_1 + 0x364) * 4) != 0)) &&
     (1 < *(uint *)(param_1 + 0x31c))) {
    uVar2 = *(uint *)(param_1 + 0x31c) - 1;
    local_8 = *(int *)(*(int *)(param_1 + 0x32c) + uVar2 * 4 + -4);
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = local_8 + 0x24;
    }
    iVar1 = *(int *)(param_1 + 0x34c + *(int *)(param_1 + 0x364) * 4);
    uVar5 = 1;
    fVar3 = (float10)GetScreenWidth_LoadAspectTimes075(1);
    fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008038dc / (fVar3 * (float10)_DAT_007ffd68))
                                 );
    fVar4 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0x24) + 0x1c))(fVar4);
    CLayoutFrame_SetPoint(0,local_8,6,(float)fVar3,fVar4,uVar5);
    thunk_CLayoutFrame_ReleaseAnchors();
    iVar1 = *(int *)(*(int *)(param_1 + 0x32c) + uVar2 * 4);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 0x24;
    }
    CLayoutFrame_SetPoint(5,iVar1,3,0,0,1);
    if (uVar2 < *(int *)(param_1 + 800) - 1U) {
      if (*(int *)(*(int *)(param_1 + 0x32c) + 4 + uVar2 * 4) != 0) {
        local_8 = *(int *)(*(int *)(param_1 + 0x32c) + uVar2 * 4);
        if (local_8 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = local_8 + 0x24;
        }
        iVar1 = *(int *)(param_1 + 0x34c + *(int *)(param_1 + 0x364) * 4);
        uVar5 = 1;
        fVar3 = (float10)GetScreenWidth_LoadAspectTimes075(1);
        fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008038dc /
                                             (fVar3 * (float10)_DAT_007ffd68)));
        fVar4 = (float)fVar3;
        fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0x24) + 0x1c))(fVar4);
        CLayoutFrame_SetPoint(0,local_8,6,(float)-fVar3,fVar4,uVar5);
      }
    }
    CSimpleTexture_LoadPathOrKeepCc(param_2,0,DAT_00878cf0,0);
    *(undefined4 *)(*(int *)(param_1 + 0x34c + *(int *)(param_1 + 0x364) * 4) + 0xc4) = 1;
    CScriptRegion_LinkIfC4AndParentD4();
    *(uint *)(param_1 + 0x358 + *(int *)(param_1 + 0x364) * 4) = uVar2;
    *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
  }
  return;
}

