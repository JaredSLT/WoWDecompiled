
undefined4 __thiscall SpellVisuals_UpdateLightningBolts(int param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_68 [24];
  undefined1 local_50 [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_10 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      uVar1 = *(ushort *)(local_10 * 0x10 + *(int *)(param_1 + 0x20));
      iVar5 = local_10 * 0x10 + *(int *)(param_1 + 0x20);
      if ((uVar1 != 0xffff) && (*(short *)(iVar5 + 2) != -1)) {
        piVar2 = (int *)TheTypedLookup(*(undefined4 *)(*(int *)(param_1 + 0x10) + (uint)uVar1 * 8),
                                       *(undefined4 *)
                                        (*(int *)(param_1 + 0x10) + 4 + (uint)uVar1 * 8),0x1e9);
        local_14 = (int *)TheTypedLookup(*(undefined4 *)
                                          (*(int *)(param_1 + 0x10) +
                                          (uint)*(ushort *)(iVar5 + 2) * 8),
                                         *(undefined4 *)
                                          (*(int *)(param_1 + 0x10) + 4 +
                                          (uint)*(ushort *)(iVar5 + 2) * 8),0x1ea);
        if ((piVar2 == (int *)0x0) || (local_8 = piVar2, (*(uint *)(piVar2[2] + 8) >> 3 & 1) == 0))
        {
          local_8 = (int *)0x0;
        }
        if ((local_14 == (int *)0x0) ||
           (local_c = local_14, (*(uint *)(local_14[2] + 8) >> 3 & 1) == 0)) {
          local_c = (int *)0x0;
        }
        if ((*(char *)(param_1 + 0x48) != '\0') ||
           ((*(uint *)(iVar5 + 4) <= param_2 && (param_2 < *(uint *)(iVar5 + 8))))) {
          if (((piVar2 == (int *)0x0) && (local_8 == (int *)0x0)) ||
             ((local_14 == (int *)0x0 && (local_c == (int *)0x0)))) {
            Lightning_SetSlotFlag2(*(undefined4 *)(iVar5 + 0xc),0);
          }
          else {
            Lightning_SetSlotFlag2(*(undefined4 *)(iVar5 + 0xc),1);
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            if (local_8 == (int *)0x0) {
              puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(local_50);
            }
            else if (local_10 == 0) {
              puVar3 = (undefined4 *)SpellVisual_GetChainAttachPos();
            }
            else {
              puVar3 = (undefined4 *)SpellVisual_WriteMissileAttachPos(*(undefined4 *)(param_1 + 0x44));
            }
            local_20 = *puVar3;
            local_1c = puVar3[1];
            local_18 = puVar3[2];
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            if (local_c == (int *)0x0) {
              puVar3 = (undefined4 *)(**(code **)(*local_14 + 0x14))(local_68);
              local_2c = *puVar3;
              local_28 = puVar3[1];
              local_24 = puVar3[2];
            }
            else {
              puVar3 = (undefined4 *)SpellVisual_WriteMissileAttachPos(*(undefined4 *)(param_1 + 0x44));
              local_2c = *puVar3;
              local_28 = puVar3[1];
              local_24 = puVar3[2];
            }
            if (*(int *)(iVar5 + 0xc) == -1) {
              uVar4 = *(undefined4 *)(param_1 + 0x40);
              uVar9 = *(undefined4 *)(param_1 + 0x3c);
              uVar8 = *(undefined4 *)(param_1 + 0x38);
              uVar11 = 0;
              uVar10 = 0;
              uVar6 = *(undefined4 *)(param_1 + 0x34);
              uVar7 = uVar6;
              SpellVisuals_StoreBoltPtr(0xffffffff);
              uVar4 = Lightning_AcquireSlot(&local_20,&local_2c,*(undefined4 *)(param_1 + 0x2c),
                                   *(undefined4 *)(param_1 + 0x30),uVar6,uVar7,uVar8,uVar9,uVar4,
                                   uVar10,uVar11);
              *(undefined4 *)(iVar5 + 0xc) = uVar4;
            }
            else {
              Lightning_SetEndpoints(*(int *)(iVar5 + 0xc),&local_20,&local_2c);
            }
          }
        }
        if (((*(char *)(param_1 + 0x48) == '\0') && (*(uint *)(iVar5 + 8) <= param_2)) &&
           (*(int *)(iVar5 + 0xc) != -1)) {
          Bitset8_AppendIndexGrowBy40(*(int *)(iVar5 + 0xc));
          *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0x1c));
  }
  if ((*(char *)(param_1 + 0x48) == '\0') && (*(uint *)(param_1 + 0x28) <= param_2)) {
    return 0;
  }
  return 1;
}

