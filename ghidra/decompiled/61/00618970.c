
undefined4 __thiscall Movement_SwapTransportAndFacing(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((iVar4 != param_2) || (iVar2 != param_3)) {
    if (iVar4 != 0 || iVar2 != 0) {
      fVar6 = (float10)Movement_C_GetObjectFacing(iVar4,iVar2);
      local_8 = (float)fVar6;
      iVar4 = *(int *)(param_1 + 8);
      piVar1 = (int *)(param_1 + 8);
      if (iVar4 != 0) {
        uVar3 = *(uint *)(param_1 + 0xc);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar5 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar5 = iVar4;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0xc);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      GameObject_Transport_ClearSplineBit();
      if ((*(int *)(*(int *)(param_1 + 0x15c) + 0xdc) != 0) ||
         (*(int *)(*(int *)(param_1 + 0x15c) + 0xd8) != 0)) {
        M2Model_StoreMatrix13cApply(0);
      }
      Unit_C_AddAndWrapTwoAngles(local_8);
    }
    if (param_2 != 0 || param_3 != 0) {
      iVar4 = Movement_C_NotifyTransport(param_2,param_3);
      if (iVar4 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x38) = param_2;
      *(int *)(param_1 + 0x3c) = param_3;
      fVar6 = (float10)Movement_C_GetObjectFacing(param_2,param_3);
      local_48 = 0x3f800000;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0x3f800000;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0x3f800000;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0x3f800000;
      Movement_C_MatrixAtObject(param_2,param_3);
      if ((*(int *)(*(int *)(param_1 + 0x15c) + 0xdc) != 0) ||
         (*(int *)(*(int *)(param_1 + 0x15c) + 0xd8) != 0)) {
        M2Model_StoreMatrix13cApply(&local_48);
      }
      Unit_C_AddAndWrapTwoAngles((float)-fVar6);
    }
  }
  return 1;
}

