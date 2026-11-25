
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CSimpleTop_ClassifyPointArmResize(undefined4 param_1,undefined4 param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  
  if (param_5 != 0) {
    iVar3 = CLayoutFrame_TestFlag4();
    if (iVar3 != 0) {
      CLayoutFrame_RefreshOrDefer(1);
    }
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    iVar3 = CLayoutFrame_CopyCachedRect(&local_1c);
    if (iVar3 == 0) {
      return;
    }
    local_8 = param_4 - local_1c;
    fVar1 = (local_10 - local_18) * _DAT_008029b0;
    fVar2 = (local_14 - local_1c) * _DAT_008029b0;
    if (param_3 - local_18 < fVar1) {
      if (fVar2 <= local_8) {
        if (fVar2 * _DAT_0080297c <= local_8) {
          uVar4 = 0;
        }
        else {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = 6;
      }
      goto LAB_00765469;
    }
    if (_DAT_0080297c * fVar1 <= param_3 - local_18) {
      if (local_8 < fVar2) {
        uVar4 = 8;
      }
      else if (fVar2 * _DAT_0080297c <= local_8) {
        uVar4 = 2;
      }
      else {
        uVar4 = 5;
      }
      goto LAB_00765469;
    }
    if (local_8 < fVar2) {
      uVar4 = 7;
      goto LAB_00765469;
    }
    if (fVar2 * _DAT_0080297c <= local_8) {
      uVar4 = 1;
      goto LAB_00765469;
    }
  }
  uVar4 = 4;
LAB_00765469:
  CSimpleTop_ArmResizeAnchor(param_1,param_2,param_3,param_4,uVar4);
  return;
}

