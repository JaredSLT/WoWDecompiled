
void __thiscall
Unit_C_LaunchSpellMissile(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,uint *param_11,uint *param_12)

{
  ushort uVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 local_14 [12];
  int *local_8;
  
  if (param_10 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_10) {
    return;
  }
  piVar9 = *(int **)(DAT_00c0d788 + param_10 * 4);
  if (piVar9 == (int *)0x0) {
    return;
  }
  iVar6 = *(int *)(param_9 + 0x1c);
  local_8 = param_1;
  if (iVar6 < 1) {
    if (param_4 != 0) {
      iVar6 = Item_LoadAmmoOrWeaponModel(param_5);
      goto LAB_0060a46a;
    }
  }
  else if (((iVar6 <= DAT_00c0d764) && (iVar6 = *(int *)(DAT_00c0d760 + iVar6 * 4), iVar6 != 0)) &&
          (pcVar2 = *(char **)(iVar6 + 8), *pcVar2 != '\0')) {
    iVar6 = M2Scene_CreateModel(pcVar2,0);
LAB_0060a46a:
    if (iVar6 != 0) goto LAB_0060a484;
  }
  iVar6 = M2Scene_CreateModel(s_Spells_ErrorCube_mdx_00860c9c,0);
LAB_0060a484:
  Unit_C_CurrentAnimIdOrMinus1();
  iVar7 = Unit_C_IsRifleAnim();
  if (iVar7 != 0) {
    Unit_C_StoreModelField180(0);
  }
  piVar8 = (int *)CMissile_PoolAlloc();
  *piVar8 = iVar6;
  piVar3 = (int *)local_8[2];
  piVar8[2] = *piVar3;
  piVar8[3] = piVar3[1];
  piVar8[4] = *param_2;
  piVar8[5] = param_2[1];
  piVar8[6] = *piVar9;
  iVar6 = piVar9[0x25];
  piVar8[0x12] = param_7;
  piVar8[7] = iVar6;
  piVar8[0x13] = param_8;
  if (param_6 != 0) {
    piVar8[0xe] = piVar8[0xe] | 1;
  }
  if ((*(byte *)(piVar9 + 6) & 2) != 0) {
    (**(code **)(*local_8 + 0x98))(2,0);
    iVar6 = Item_Class2BowRifleThrown();
    if (iVar6 != 0) {
      piVar8[0xe] = piVar8[0xe] | 4;
    }
  }
  piVar8[0x10] = *(int *)(param_9 + 0x28);
  if (*param_2 == 0 && param_2[1] == 0) {
    uVar1 = *(ushort *)(param_3 + 0x14);
    if (((byte)uVar1 & 0x60) == 0x60) {
      piVar8[8] = *(int *)(param_3 + 0x30);
      piVar8[9] = *(int *)(param_3 + 0x34);
      piVar8[10] = *(int *)(param_3 + 0x38);
      piVar8[0xb] = *(int *)(param_3 + 0x3c);
      piVar8[0xc] = *(int *)(param_3 + 0x40);
      piVar8[0xd] = *(int *)(param_3 + 0x44);
    }
    else if ((uVar1 & 0x40) == 0) {
      if ((uVar1 & 0x20) == 0) {
        CMissile_FreeReasonAndReleaseChunk();
        return;
      }
      piVar8[0xb] = *(int *)(param_3 + 0x30);
      piVar8[0xc] = *(int *)(param_3 + 0x34);
      piVar8[0xd] = *(int *)(param_3 + 0x38);
    }
    else {
      piVar8[0xb] = *(int *)(param_3 + 0x3c);
      piVar8[0xc] = *(int *)(param_3 + 0x40);
      piVar8[0xd] = *(int *)(param_3 + 0x44);
    }
    piVar8[0xf] = -1;
    piVar8[0xe] = piVar8[0xe] | 1;
  }
  else {
    piVar8[0xf] = *(int *)(&DAT_00860a18 + *(int *)(param_9 + 0x24) * 4);
    piVar9 = (int *)TheTypedLookup(*param_2,param_2[1],0x236b);
    if (piVar9 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar9 + 0x14))(local_14);
      piVar8[0xb] = *piVar9;
      piVar8[0xc] = piVar9[1];
      piVar8[0xd] = piVar9[2];
    }
  }
  if (((*param_2 == 0 && param_2[1] == 0) && (uVar4 = *param_11, uVar4 != 0)) &&
     ((*(byte *)(param_3 + 0x14) & 0x60) != 0)) {
    uVar5 = param_11[1];
    piVar8[0x15] = uVar4;
    if ((piVar8[0x17] != 0) || (uVar4 != 0)) {
      iVar6 = SMem3_ReallocCopyZeroTail(piVar8[0x17],uVar4 * 8,s___K_0085007c,0xfffffffe,0);
      piVar8[0x17] = iVar6;
    }
    uVar11 = 0;
    if (uVar4 != 0) {
      do {
        iVar6 = uVar11 * 8;
        puVar10 = (undefined4 *)(piVar8[0x17] + iVar6);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *(undefined4 *)(iVar6 + uVar5);
          puVar10[1] = *(undefined4 *)(iVar6 + 4 + uVar5);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar4);
    }
    piVar8[0x16] = uVar4;
    if ((param_12 != (uint *)0x0) && (uVar4 = *param_12, uVar4 != 0)) {
      uVar5 = param_12[1];
      piVar8[0x19] = uVar4;
      if ((piVar8[0x1b] != 0) || (uVar4 != 0)) {
        iVar6 = SMem3_ReallocCopyZeroTail(piVar8[0x1b],uVar4 * 4,s___AW4MISS_REASON___00860fbc,0xfffffffe,0);
        piVar8[0x1b] = iVar6;
      }
      uVar11 = 0;
      if (uVar4 != 0) {
        do {
          puVar10 = (undefined4 *)(piVar8[0x1b] + uVar11 * 4);
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = *(undefined4 *)(uVar11 * 4 + uVar5);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar4);
      }
      piVar8[0x1a] = uVar4;
    }
  }
  iVar6 = thunk_ServerLink_TruncTickOrTsc();
  piVar9 = local_8;
  piVar8[0x1e] = iVar6;
  thunk_CMissile_LinkAt80AfterUnlink(local_8 + 0x2b);
  piVar9[0x2a] = piVar8[0x1e];
  return;
}

