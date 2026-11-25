
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CM2_SetFlags3328_AndFog3330(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint local_8;
  
  pbVar1 = *(byte **)(param_1 + 0x3348);
  if (((*pbVar1 & 1) == 0) && (*(int *)(&DAT_00811fa8 + (uint)*(ushort *)(pbVar1 + 2) * 4) != 0)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x3328) = iVar5;
  if (((*pbVar1 & 2) != 0) || (*(float *)(*(int *)(param_1 + 0x3320) + 0x18c) <= DAT_007ffd74)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(&DAT_00811fc4 + (uint)*(ushort *)(pbVar1 + 2) * 4);
  }
  *(undefined4 *)(param_1 + 0x3330) = uVar3;
  if ((((*(int *)(param_1 + 0x32f0) != *(int *)(param_1 + 0x32f4)) ||
       (*(int *)(param_1 + 0x32f8) != *(int *)(param_1 + 0x32fc))) ||
      (*(int *)(param_1 + 0x3320) != *(int *)(param_1 + 0x3324))) ||
     (iVar5 != *(int *)(param_1 + 0x332c))) {
    if (iVar5 == 0) {
      iVar5 = thunk_CGxDevice_GetDword1fc();
      if (iVar5 == 0) {
        CGxuLight_ResetFields();
        uVar7 = 1;
        CGxDevice_ApplyFloatBlock_SlotLe3(0,0,0);
        do {
          uVar7 = uVar7 + 1;
          CGxDevice_SetSlot4c_IndexLe3();
        } while (uVar7 < 4);
      }
    }
    else if (*(int *)(param_1 + 0x32f0) == 0) {
      CGxuLight_ApplyPackedToDevice(0);
    }
    else {
      if (*(int *)(param_1 + 0x32f8) == 0) {
        FillBlock_0xf0_Set_0x15c_3f800000_OrFlag4();
        if (10 < *(uint *)(param_1 + 0x3240)) {
          *(undefined4 *)(param_1 + 0x3240) = 10;
        }
        if (*(uint *)(param_1 + 0x3244) < 0x11) {
          *(undefined4 *)(param_1 + 0x3244) = 0x11;
        }
      }
      else {
        FillBlock_0xf0_Set_0x15c_3f800000_OrFlag4();
        if (1 < *(uint *)(param_1 + 0x32e8)) {
          *(undefined4 *)(param_1 + 0x32e8) = 1;
        }
        if (*(uint *)(param_1 + 0x32ec) < 8) {
          *(undefined4 *)(param_1 + 0x32ec) = 8;
        }
      }
      iVar5 = *(int *)(param_1 + 0x3320);
      uVar7 = 0;
      local_8 = 0;
      if (*(int *)(iVar5 + 0x180) == 0) {
LAB_0070bcf3:
        iVar5 = 4 - uVar7;
        puVar4 = (undefined4 *)((uVar7 + 0x16) * 0x10 + param_1);
        do {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          iVar5 = iVar5 + -1;
          puVar4[3] = 0;
          puVar4 = puVar4 + 4;
        } while (iVar5 != 0);
      }
      else {
        puVar4 = (undefined4 *)(param_1 + 0x1f0);
        puVar6 = (undefined4 *)(param_1 + 0x1a0);
        do {
          iVar5 = *(int *)(iVar5 + (-0x90 - param_1) + (int)puVar4);
          uVar3 = *(undefined4 *)(iVar5 + 0x40);
          uVar2 = *(undefined4 *)(iVar5 + 0x44);
          puVar6[-0x10] = *(undefined4 *)(iVar5 + 0x3c);
          puVar6[-0xf] = uVar3;
          puVar6[-0xe] = uVar2;
          puVar6[-0xd] = 0x3f800000;
          uVar3 = *(undefined4 *)(iVar5 + 0x1c);
          uVar2 = *(undefined4 *)(iVar5 + 0x20);
          *puVar6 = *(undefined4 *)(iVar5 + 0x18);
          puVar6[1] = uVar3;
          puVar6[2] = uVar2;
          puVar6[3] = 0x3f800000;
          puVar4[-4] = *(undefined4 *)(iVar5 + 0x54);
          *puVar4 = *(undefined4 *)(iVar5 + 0x58);
          puVar4[4] = *(undefined4 *)(iVar5 + 0x5c);
          iVar5 = *(int *)(param_1 + 0x3320);
          uVar7 = local_8 + 1;
          puVar6 = puVar6 + 4;
          puVar4 = puVar4 + 1;
          local_8 = uVar7;
        } while (uVar7 < *(uint *)(iVar5 + 0x180));
        if (uVar7 < 4) goto LAB_0070bcf3;
      }
      if (0x11 < *(uint *)(param_1 + 0x3240)) {
        *(undefined4 *)(param_1 + 0x3240) = 0x11;
      }
      if (*(uint *)(param_1 + 0x3244) < 0x1c) {
        *(undefined4 *)(param_1 + 0x3244) = 0x1c;
      }
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  iVar5 = *(int *)(param_1 + 0x32f0);
  if (((iVar5 == *(int *)(param_1 + 0x32f4)) &&
      (*(int *)(param_1 + 0x3320) == *(int *)(param_1 + 0x3324))) &&
     (*(int *)(param_1 + 0x3330) == *(int *)(param_1 + 0x3334))) goto LAB_0070c056;
  if (*(int *)(param_1 + 0x3330) == 0) {
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x230) = 0;
      *(undefined4 *)(param_1 + 0x234) = 0;
    }
  }
  else {
    if (iVar5 != 0) {
      iVar5 = *(int *)(param_1 + 0x3320);
      *(float *)(param_1 + 0x230) = *(float *)(iVar5 + 0x18c) * _DAT_008030a0;
      *(float *)(param_1 + 0x234) = *(float *)(iVar5 + 0x188) * *(float *)(iVar5 + 0x18c);
    }
    switch(*(int *)(param_1 + 0x3330)) {
    case 1:
      TheTruncateItCalls();
      TheTruncateItCalls();
      TheTruncateItCalls();
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    default:
      goto switchD_0070bdeb_default;
    }
    EGxRenderState_RecordIntOrErr57();
switchD_0070bdeb_default:
    EGxRenderState_RecordFloatOrErr57();
    EGxRenderState_RecordFloatOrErr57();
  }
  EGxRenderState_RecordDwordSlot8OrErr57();
  iVar5 = *(int *)(param_1 + 0x32f0);
  if (iVar5 != 0) {
    if (0x1e < *(uint *)(param_1 + 0x3240)) {
      *(undefined4 *)(param_1 + 0x3240) = 0x1e;
    }
    if (*(uint *)(param_1 + 0x3244) < 0x1f) {
      *(undefined4 *)(param_1 + 0x3244) = 0x1f;
    }
  }
LAB_0070c056:
  if (((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
      (*(int *)(param_1 + 0x3310) != *(int *)(param_1 + 0x3314))) ||
     ((*(int *)(param_1 + 0x3320) != *(int *)(param_1 + 0x3324) ||
      ((iVar5 != *(int *)(param_1 + 0x32f4) ||
       (*(int *)(*(int *)(param_1 + 0x3300) + 0xc) != *(int *)(*(int *)(param_1 + 0x3304) + 0xc)))))
     )) {
    if (*(int *)(*(int *)(param_1 + 0x3300) + 0xc) != 0) {
      iVar5 = thunk_CGxDevice_GetDword1fc();
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x32f0) != 0)) {
        Vec4_MulMat4();
      }
      thunk_CGxDevice_OrBit2498_StoreVec4();
      EGxRenderState_RecordDwordSlot8OrErr57();
      return;
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  return;
}

