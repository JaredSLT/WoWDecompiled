
void __fastcall EVENTREC_CopyAndCommitRead(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  uVar4 = DAT_0086652c;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))
                    (*(int **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),uVar4,
                     (undefined4 *)(param_1 + 0x20),&local_8,0,0,0);
  if ((-1 < iVar2) && (local_8 == uVar4)) {
    uVar4 = local_8;
    if (*(uint *)(param_1 + 0x3c) < local_8) {
      uVar4 = *(uint *)(param_1 + 0x3c);
    }
    puVar5 = DAT_00c53f78;
    puVar6 = *(undefined4 **)(param_1 + 0x20);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    if (uVar4 < local_8) {
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x48);
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + uVar4);
      for (uVar3 = local_8 - uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = local_8 - uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    (**(code **)(**(int **)(param_1 + 0x28) + 0x4c))
              (*(int **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x20),local_8,0,0);
    *(uint *)(*(int *)(param_1 + 0x30) + 0x30) =
         (*(int *)(param_1 + 0x10) - *(int *)(*(int *)(param_1 + 0x30) + 0x20)) + local_8;
    iVar2 = *(int *)(param_1 + 0x30);
    if (*(uint *)(iVar2 + 0x24) < *(uint *)(iVar2 + 0x30)) {
      *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x30) - *(uint *)(iVar2 + 0x24);
    }
    iVar2 = *(int *)(param_1 + 0x30);
    if (*(int *)(iVar2 + 0x18) == 1) {
      uVar4 = *(uint *)(iVar2 + 0x24);
      if (0x10000 < uVar4) {
        uVar4 = 0x10000;
      }
      if (*(uint *)(iVar2 + 0x40) <= uVar4) {
        uVar4 = *(uint *)(iVar2 + 0x40);
      }
      if (uVar4 <= (uint)((*(int *)(param_1 + 0x34) - *(int *)(iVar2 + 0x20)) +
                         *(int *)(param_1 + 0x10))) {
        (**(code **)(**(int **)(iVar2 + 0x3c) + 0x30))(*(int **)(iVar2 + 0x3c),0,0,1);
        *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x18) = 2;
      }
    }
  }
  return;
}

