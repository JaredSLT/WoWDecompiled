
void __thiscall NETSELSOCKPTR_InsertKeyRehash13(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint local_c;
  
  uVar1 = *(uint *)(param_2 + 4);
  if (*(int *)(param_1 + 0x334) == -1) {
    *(undefined4 *)(param_1 + 0x334) = 3;
    NETSELSOCKPTR_SetCountInitStride0c(4);
    iVar5 = 0;
    local_c = 0;
    do {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x32c) + iVar5);
      if (*(int *)(*(int *)(param_1 + 0x32c) + iVar5) != 4) {
        while ((uVar8 = puVar7[2], (uVar8 & 1) == 0 && (uVar8 != 0))) {
          NETSELSOCKPTR_LinkAtOffset(uVar8);
          NETSELSOCKPTR_UnlinkNode();
        }
        *puVar7 = 4;
        OsNet_InitTaggedLink();
      }
      local_c = local_c + 1;
      iVar5 = iVar5 + 0xc;
    } while (local_c <= *(uint *)(param_1 + 0x334));
  }
  uVar8 = *(uint *)(param_1 + 0x334) & uVar1;
  if (*(uint *)(param_1 + 0x334) < 0x1fff) {
    if (*(uint *)(param_1 + 800) < 4) {
      *(undefined4 *)(param_1 + 800) = 0;
    }
    else {
      *(uint *)(param_1 + 800) = *(uint *)(param_1 + 800) - 3;
    }
    uVar2 = *(uint *)(uVar8 * 0xc + *(int *)(param_1 + 0x32c) + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) goto LAB_00437f52;
      uVar4 = *(int *)(param_1 + 800) + 1;
      *(uint *)(param_1 + 800) = uVar4;
      if (0xd < uVar4) break;
      iVar5 = NETSELSOCKPTR_LinkAtOffset(uVar2);
      uVar2 = *(uint *)(iVar5 + 4);
    }
    *(undefined4 *)(param_1 + 800) = 0;
    NETSELSOCKPTR_ResizeBucketsDrain(*(int *)(param_1 + 0x334) * 2 + 2);
    uVar8 = uVar1 & *(uint *)(param_1 + 0x334);
  }
LAB_00437f52:
  puVar3 = (uint *)(**(code **)(*(int *)(param_1 + 0x310) + 4))
                             (*(int *)(param_1 + 0x32c) + uVar8 * 0xc,0,0);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)(param_1 + 0x318);
  }
  else {
    piVar6 = (int *)(*(int *)(param_1 + 0x314) + (int)puVar3);
  }
  if (*piVar6 != 0) {
    NETSELSOCKPTR_UnlinkNode();
  }
  iVar5 = *(int *)(param_1 + 0x318);
  *piVar6 = iVar5;
  piVar6[1] = *(int *)(iVar5 + 4);
  *(uint **)(iVar5 + 4) = puVar3;
  *(int **)(param_1 + 0x318) = piVar6;
  *puVar3 = uVar1;
  *(undefined1 *)(puVar3 + 5) = DAT_0088501c;
  puVar3[6] = param_2;
  return;
}

