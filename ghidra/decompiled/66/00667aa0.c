
void __fastcall ZipFileArchive_CloseAndUnlink(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint local_8;
  
  if (param_1[2] != 0) {
    Crt_fclose(param_1[2]);
    param_1[2] = 0;
  }
  if (((DAT_00c5a340 & 1) != 0) || (uVar2 = DAT_00c5a340, DAT_00c5a340 == 0)) {
    uVar2 = 0;
  }
  while ((uVar5 = uVar2, (uVar5 & 1) == 0 && (uVar5 != 0))) {
    local_8 = *(uint *)(DAT_00c5a338 + 4 + uVar5);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    uVar2 = local_8;
    if (*(int **)(uVar5 + 0x18) == param_1) {
      if (*(int *)(uVar5 + 8) != 0) {
        iVar1 = *(int *)(uVar5 + 4);
        piVar3 = (int *)(uVar5 + 4);
        if (iVar1 != 0) {
          uVar2 = *(uint *)(uVar5 + 8);
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
          }
          else {
            piVar4 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar4 = iVar1;
          *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(uVar5 + 8);
          *piVar3 = 0;
          *(undefined4 *)(uVar5 + 8) = 0;
        }
        iVar1 = *(int *)(uVar5 + 0xc);
        piVar3 = (int *)(uVar5 + 0xc);
        if (iVar1 != 0) {
          uVar2 = *(uint *)(uVar5 + 0x10);
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
          }
          else {
            piVar4 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar4 = iVar1;
          *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(uVar5 + 0x10);
          *piVar3 = 0;
          *(undefined4 *)(uVar5 + 0x10) = 0;
        }
      }
      (*(code *)*DAT_00c5a334)(uVar5);
      uVar2 = local_8;
    }
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

