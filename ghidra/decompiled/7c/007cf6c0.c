
int __fastcall Stream_ReadBe24OrErr55(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int **ppiVar2;
  int *local_8;
  
  local_8 = param_1;
  iVar1 = 0;
  *param_2 = 0;
  if ((uint)param_1[1] <= param_1[2] + 2U) {
LAB_007cf725:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    ppiVar2 = (int **)(*param_1 + param_1[2]);
    if (ppiVar2 == (int **)0x0) goto LAB_007cf715;
  }
  else {
    iVar1 = (*(code *)param_1[5])(&local_8,3);
    if (iVar1 != 3) goto LAB_007cf725;
    ppiVar2 = &local_8;
  }
  iVar1 = (int)CONCAT21(CONCAT11(*(undefined1 *)ppiVar2,*(undefined1 *)((int)ppiVar2 + 1)),
                        *(undefined1 *)((int)ppiVar2 + 2));
LAB_007cf715:
  param_1[2] = param_1[2] + 3;
  return iVar1;
}

