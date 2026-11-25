
void __fastcall GfxObj_SetDeclAndStreamSources(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  int *local_14;
  undefined1 *local_10;
  uint local_c;
  int *local_8;
  
  puVar7 = (undefined4 *)&stack0xffffff64;
  if ((*(int *)(param_1 + 0x27e0) < 0xd) &&
     (iVar3 = *(int *)(param_1 + 0x39f0 + *(int *)(param_1 + 0x27e0) * 4), iVar3 != 0)) {
    iVar5 = *(int *)(param_1 + 0x27e4);
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x15c))(*(int **)(param_1 + 0x38a8),iVar3);
    if (*(int *)(param_1 + 0x24c) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar5 + 0x18);
    }
    (**(code **)(**(int **)(param_1 + 0x38a8) + 400))
              (*(int **)(param_1 + 0x38a8),0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x14),uVar4,
               *(undefined4 *)(param_1 + 0x27e8));
    return;
  }
  Crt_chkstk_Probe();
  local_10 = &stack0xffffff64;
  Crt_chkstk_Probe();
  iVar3 = 0;
  puVar8 = (undefined4 *)&stack0xffffff64;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  puVar8 = (undefined4 *)&stack0xffffff64;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  piVar9 = (int *)(param_1 + 0x26d4);
  local_1c = (undefined4 *)&stack0xffffff64;
  local_c = 0;
  local_18 = 0;
  local_20 = 0;
  local_14 = (int *)(param_1 + 0x27a4);
  local_8 = piVar9;
  do {
    iVar5 = local_20;
    if ((*(uint *)(param_1 + 0x27d8) & 1 << ((byte)local_18 & 0x1f)) != 0) {
      uVar6 = 0;
      if (local_20 != 0) {
        do {
          puVar7 = local_1c;
          if (*(int *)(local_10 + uVar6 * 4) == *local_14) break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_c);
      }
      if (uVar6 == local_c) {
        local_20 = local_20 + 4;
        local_c = local_c + 1;
        *(int *)(local_10 + iVar5) = *local_14;
        puVar7 = local_1c;
      }
      puVar7[uVar6] = puVar7[uVar6] + *(int *)(&DAT_00809ee0 + piVar9[1] * 4);
      iVar5 = piVar9[1];
      *(short *)(&local_90 + iVar3 * 2) = (short)uVar6;
      *(short *)((int)&local_90 + iVar3 * 8 + 2) = (short)piVar9[2];
      *(undefined *)(&uStack_8c + iVar3 * 2) = (&DAT_0080a164)[iVar5 * 4];
      uVar1 = (&DAT_0080a178)[*piVar9 * 4];
      uVar2 = (&DAT_0080a1ac)[*piVar9 * 4];
      *(undefined1 *)((int)&uStack_8c + iVar3 * 8 + 1) = 0;
      *(undefined1 *)((int)&uStack_8c + iVar3 * 8 + 2) = uVar1;
      *(undefined1 *)((int)&uStack_8c + iVar3 * 8 + 3) = uVar2;
      iVar3 = iVar3 + 1;
    }
    local_18 = local_18 + 1;
    piVar9 = piVar9 + 4;
    local_14 = local_14 + 1;
    local_8 = piVar9;
    if (0xc < local_18) {
      (&local_90)[iVar3 * 2] = DAT_0080a2b0;
      piVar9 = *(int **)(param_1 + 0x38a8);
      (&uStack_8c)[iVar3 * 2] = DAT_0080a2b4;
      iVar5 = *piVar9;
      local_8 = piVar9;
      uVar4 = CGxDeviceD3d_LookupOrAppendVertexDecl(&local_90,iVar3 + 1);
      (**(code **)(iVar5 + 0x15c))(local_8,uVar4);
      uVar6 = 0;
      if (local_c != 0) {
        local_18 = (int)local_10 - (int)puVar7;
        do {
          local_10 = *(undefined1 **)(local_18 + (int)puVar7);
          local_8 = *(int **)(*(int *)((int)local_10 + 8) + 0x14);
          if (*(int *)(param_1 + 0x24c) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)((int)local_10 + 0x18);
          }
          (**(code **)(**(int **)(param_1 + 0x38a8) + 400))
                    (*(int **)(param_1 + 0x38a8),uVar6,local_8,uVar4,*puVar7);
          uVar6 = uVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar6 < local_c);
      }
      return;
    }
  } while( true );
}

