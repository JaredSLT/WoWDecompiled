
void __fastcall ClientObj_Unlink1c68UnlessMgrIs1(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
  iVar4 = ObjectMgr_GetDwordAtC8();
  if (iVar4 != 1) {
    GameUI_ClearB4b424CloseInteract();
  }
  local_8 = 0;
  do {
    iVar4 = *(int *)(param_1 + 0x1c68) + local_8;
    piVar1 = (int *)(iVar4 + 4);
    while ((piVar5 = *(int **)(iVar4 + 8), ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        uVar3 = piVar5[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar5 + (uVar3 - *(int *)(iVar2 + 4))) = iVar2;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar2;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
      }
    }
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar4 + 8);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 8);
      *piVar1 = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    local_8 = local_8 + 0xc;
  } while (local_8 < 0x2550);
  return;
}

