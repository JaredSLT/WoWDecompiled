
undefined4 __fastcall Stream_ReadBe32OrErr55(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int **ppiVar3;
  int *local_8;
  
  local_8 = param_1;
  uVar1 = 0;
  *param_2 = 0;
  if ((uint)param_1[1] <= param_1[2] + 3U) {
LAB_007cf7ae:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    ppiVar3 = (int **)(*param_1 + param_1[2]);
    if (ppiVar3 == (int **)0x0) goto LAB_007cf79e;
  }
  else {
    iVar2 = (*(code *)param_1[5])(&local_8,4);
    if (iVar2 != 4) goto LAB_007cf7ae;
    ppiVar3 = &local_8;
  }
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)ppiVar3,*(undefined1 *)((int)ppiVar3 + 1)),
                            *(undefined1 *)((int)ppiVar3 + 2)),*(undefined1 *)((int)ppiVar3 + 3));
LAB_007cf79e:
  param_1[2] = param_1[2] + 4;
  return uVar1;
}

