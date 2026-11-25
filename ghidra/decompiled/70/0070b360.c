
void __thiscall Store_Field4c_Field3244Min6_Field3300(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_5 != 0) {
    thunk_DwordStack18_PushStored8();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    uVar4 = 0;
    uVar3 = 0;
    do {
      thunk_thunk_GxMatrixRecord_PushCopySlot();
      uVar4 = uVar4 + 1;
    } while (uVar4 < 9);
    CGxDevice_ForwardArgAt74();
    thunk_GxMatrixRecord_Copy16IntoDirtySlot();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    if ((*(byte *)(*(int *)(param_1 + 0x44) + 4) & 8) != 0) {
      uStack_44 = 0x3f800000;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0x3f800000;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0x3f800000;
      thunk_GxMatrix_Copy16FromF90Scale20IfNoDword1fc();
      *(undefined4 *)(param_1 + 0x70) = uStack_44;
      *(undefined4 *)(param_1 + 0x90) = uStack_3c;
      *(undefined4 *)(param_1 + 0xa0) = uStack_38;
      *(undefined4 *)(param_1 + 0x84) = uStack_30;
      *(undefined4 *)(param_1 + 0x94) = uStack_2c;
      *(undefined4 *)(param_1 + 0x80) = uStack_40;
      *(undefined4 *)(param_1 + 0x78) = uStack_24;
      *(undefined4 *)(param_1 + 0x88) = uStack_20;
      *(undefined4 *)(param_1 + 0x74) = uStack_34;
      *(undefined4 *)(param_1 + 0xa8) = uStack_18;
      *(undefined4 *)(param_1 + 0x7c) = uStack_14;
      *(undefined4 *)(param_1 + 0xa4) = uStack_28;
      *(undefined4 *)(param_1 + 0x9c) = uStack_c;
      *(undefined4 *)(param_1 + 0xac) = uStack_8;
      *(undefined4 *)(param_1 + 0x98) = uStack_1c;
      *(undefined4 *)(param_1 + 0x8c) = uStack_10;
      if (2 < *(uint *)(param_1 + 0x3240)) {
        *(undefined4 *)(param_1 + 0x3240) = 2;
      }
      if (*(uint *)(param_1 + 0x3244) < 6) {
        *(undefined4 *)(param_1 + 0x3244) = 6;
      }
      thunk_D3DXPSGP_TailCallSlot19(param_1,0,&uStack_44);
      thunk_D3DXPSGP_TailCallSlot38(param_1,param_1);
    }
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    uVar4 = 0;
    if (param_5 != 0) {
      do {
        puVar2 = (undefined4 *)(*(int *)(param_4 + uVar4 * 4) * 0x40 + param_3);
        *(undefined4 **)(param_1 + 0x3300) = puVar2;
        *(undefined4 *)(param_1 + 0x3308) = *puVar2;
        iVar1 = *(int *)(*(int *)(param_1 + 0x3300) + 4);
        *(int *)(param_1 + 0x3310) = iVar1;
        *(undefined4 *)(param_1 + 0x3318) = *(undefined4 *)(iVar1 + 0x30);
        *(undefined4 *)(param_1 + 0x3320) = *(undefined4 *)(*(int *)(param_1 + 0x3310) + 0x3b8);
        *(undefined4 *)(param_1 + 0x3328) = 1;
        *(undefined4 *)(param_1 + 0x3330) = 1;
        *(int *)(param_1 + 0x3348) = param_1 + 0x3358;
        *(undefined4 *)(param_1 + 0x3338) = 0;
        *(undefined4 *)(param_1 + 0x3340) = 0;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x3318) + 0x130);
        *(undefined4 *)(param_1 + 0x32f0) = 0;
        *(undefined4 *)(param_1 + 0x32f8) = 0;
        switch(**(undefined4 **)(param_1 + 0x3300)) {
        case 0:
          CM2Batch0_FillIdxVtxLoadDecl();
          break;
        case 1:
          CM2Batch1_SkinAabbPushDraw();
          break;
        case 2:
          CM2Batch2_InstancedPoolFill(param_3,param_4 + uVar4 * 4);
          uVar4 = (uVar4 - 1) + *(int *)(*(int *)(param_1 + 0x3300) + 0x20);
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
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_5);
    }
    do {
      thunk_thunk_GxMatrixRecord_PopIndex();
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    CGxDevice_ForwardArgAt74();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

