
/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall CM2_DispatchBatchKinds0to5(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint unaff_EBX;
  int unaff_EBP;
  uint uVar8;
  bool in_ZF;
  
  if (!in_ZF) {
    thunk_DwordStack18_PushStored8();
    *(undefined4 *)(unaff_EBP + -0x80) = 0x3f800000;
    *(uint *)(unaff_EBP + -0x7c) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x78) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x74) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x70) = unaff_EBX;
    *(undefined4 *)(unaff_EBP + -0x6c) = 0x3f800000;
    *(uint *)(unaff_EBP + -0x68) = unaff_EBX;
    *(uint *)(unaff_EBP + -100) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x60) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x5c) = unaff_EBX;
    *(undefined4 *)(unaff_EBP + -0x58) = 0x3f800000;
    *(uint *)(unaff_EBP + -0x54) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x50) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x4c) = unaff_EBX;
    *(uint *)(unaff_EBP + -0x48) = unaff_EBX;
    *(undefined4 *)(unaff_EBP + -0x44) = 0x3f800000;
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    uVar8 = 0;
    do {
      thunk_thunk_GxMatrixRecord_PushCopySlot();
      uVar8 = uVar8 + 1;
    } while (uVar8 < 9);
    CGxDevice_ForwardArgAt74();
    thunk_GxMatrixRecord_Copy16IntoDirtySlot();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    if ((*(byte *)(*(int *)(param_1 + 0x44) + 4) & 8) != 0) {
      *(undefined4 *)(unaff_EBP + -0x40) = 0x3f800000;
      *(undefined4 *)(unaff_EBP + -0x3c) = 0;
      *(undefined4 *)(unaff_EBP + -0x38) = 0;
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
      *(undefined4 *)(unaff_EBP + -0x2c) = 0x3f800000;
      *(undefined4 *)(unaff_EBP + -0x28) = 0;
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      *(undefined4 *)(unaff_EBP + -0x18) = 0x3f800000;
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      *(undefined4 *)(unaff_EBP + -0xc) = 0;
      *(undefined4 *)(unaff_EBP + -8) = 0;
      *(undefined4 *)(unaff_EBP + -4) = 0x3f800000;
      thunk_GxMatrix_Copy16FromF90Scale20IfNoDword1fc();
      uVar1 = *(undefined4 *)(unaff_EBP + -0x38);
      uVar2 = *(undefined4 *)(unaff_EBP + -0x3c);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(unaff_EBP + -0x40);
      uVar3 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(param_1 + 0x90) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(param_1 + 0xa0) = uVar3;
      uVar3 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(param_1 + 0x84) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(param_1 + 0x94) = uVar3;
      uVar3 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(param_1 + 0x80) = uVar2;
      uVar2 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(param_1 + 0x78) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(param_1 + 0x88) = uVar3;
      uVar3 = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(param_1 + 0x74) = uVar2;
      uVar2 = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(param_1 + 0xa8) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -8);
      *(undefined4 *)(param_1 + 0x7c) = uVar3;
      uVar3 = *(undefined4 *)(unaff_EBP + -4);
      *(undefined4 *)(param_1 + 0xa4) = uVar2;
      uVar2 = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(param_1 + 0x9c) = uVar1;
      *(undefined4 *)(param_1 + 0xac) = uVar3;
      *(undefined4 *)(param_1 + 0x98) = uVar2;
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(unaff_EBP + -0xc);
      if (2 < *(uint *)(param_1 + 0x3240)) {
        *(undefined4 *)(param_1 + 0x3240) = 2;
      }
      if (*(uint *)(param_1 + 0x3244) < 6) {
        *(undefined4 *)(param_1 + 0x3244) = 6;
      }
      thunk_D3DXPSGP_TailCallSlot19(param_1);
      thunk_D3DXPSGP_TailCallSlot38(param_1,param_1);
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(unaff_EBP + 8);
    uVar8 = 0;
    if (unaff_EBX < *(uint *)(unaff_EBP + 0x14)) {
      do {
        iVar4 = *(int *)(unaff_EBP + 0x10);
        iVar5 = *(int *)(unaff_EBP + 0xc);
        puVar7 = (undefined4 *)(*(int *)(iVar4 + uVar8 * 4) * 0x40 + iVar5);
        *(undefined4 **)(param_1 + 0x3300) = puVar7;
        *(undefined4 *)(param_1 + 0x3308) = *puVar7;
        iVar6 = *(int *)(*(int *)(param_1 + 0x3300) + 4);
        *(int *)(param_1 + 0x3310) = iVar6;
        *(undefined4 *)(param_1 + 0x3318) = *(undefined4 *)(iVar6 + 0x30);
        *(undefined4 *)(param_1 + 0x3320) = *(undefined4 *)(*(int *)(param_1 + 0x3310) + 0x3b8);
        *(undefined4 *)(param_1 + 0x3328) = 1;
        *(undefined4 *)(param_1 + 0x3330) = 1;
        *(int *)(param_1 + 0x3348) = param_1 + 0x3358;
        *(uint *)(param_1 + 0x3338) = unaff_EBX;
        *(uint *)(param_1 + 0x3340) = unaff_EBX;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x3318) + 0x130);
        *(uint *)(param_1 + 0x32f0) = unaff_EBX;
        *(uint *)(param_1 + 0x32f8) = unaff_EBX;
        switch(**(undefined4 **)(param_1 + 0x3300)) {
        case 0:
          CM2Batch0_FillIdxVtxLoadDecl();
          break;
        case 1:
          CM2Batch1_SkinAabbPushDraw();
          break;
        case 2:
          CM2Batch2_InstancedPoolFill(iVar5,iVar4 + uVar8 * 4);
          uVar8 = (uVar8 - 1) + *(int *)(*(int *)(param_1 + 0x3300) + 0x20);
          break;
        case 3:
          CM2Batch3_Bone3348_Call17c();
          break;
        case 4:
          CM2Batch4_PackFlags_Call17c();
          break;
        case 5:
          CM2Batch5_ZeroXlat_Vfunc1b8();
          break;
        default:
          goto switchD_0070b61e_default;
        }
        *(undefined4 *)(param_1 + 0x3304) = *(undefined4 *)(param_1 + 0x3300);
        *(undefined4 *)(param_1 + 0x330c) = *(undefined4 *)(param_1 + 0x3308);
        *(undefined4 *)(param_1 + 0x3314) = *(undefined4 *)(param_1 + 0x3310);
        *(undefined4 *)(param_1 + 0x331c) = *(undefined4 *)(param_1 + 0x3318);
        *(undefined4 *)(param_1 + 0x3320) = *(undefined4 *)(param_1 + 0x3324);
        *(undefined4 *)(param_1 + 0x332c) = *(undefined4 *)(param_1 + 0x3328);
        *(undefined4 *)(param_1 + 0x3334) = *(undefined4 *)(param_1 + 0x3330);
        *(undefined4 *)(param_1 + 0x333c) = *(undefined4 *)(param_1 + 0x3338);
        *(undefined4 *)(param_1 + 0x3344) = *(undefined4 *)(param_1 + 0x3340);
        *(undefined4 *)(param_1 + 0x334c) = *(undefined4 *)(param_1 + 0x3348);
        *(undefined4 *)(param_1 + 0x32f4) = *(undefined4 *)(param_1 + 0x32f0);
        *(undefined4 *)(param_1 + 0x32fc) = *(undefined4 *)(param_1 + 0x32f8);
switchD_0070b61e_default:
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(unaff_EBP + 0x14));
    }
    do {
      thunk_thunk_GxMatrixRecord_PopIndex();
      unaff_EBX = unaff_EBX + 1;
    } while (unaff_EBX < 9);
    CGxDevice_ForwardArgAt74();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

