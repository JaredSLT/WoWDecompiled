
void __thiscall CSimpleTop_Replace7cPostScaled400500c9(int param_1,int *param_2)

{
  int *piVar1;
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = *(int **)(param_1 + 0x7c);
  if (param_2 != piVar1) {
    *(int **)(param_1 + 0x7c) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x50))(0);
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x4c))();
    }
  }
  if ((*(int **)(param_1 + 0x80) != (int *)0x0) && (*(int **)(param_1 + 0x80) != param_2)) {
    local_24 = *(undefined4 *)(param_1 + 0x1108);
    local_20 = *(undefined4 *)(param_1 + 0x110c);
    local_28 = *(undefined4 *)(param_1 + 0x1104);
    local_18 = *(undefined4 *)(param_1 + 0x1114);
    local_8 = *(undefined4 *)(param_1 + 0x1124);
    local_1c = *(undefined4 *)(param_1 + 0x1110);
    local_c = *(undefined4 *)(param_1 + 0x1120);
    local_34 = 0;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_38 = &PTR_FUN_008013dc;
    CSimpleTop_StoreScaledXY(*(undefined4 *)(param_1 + 0x1118),*(undefined4 *)(param_1 + 0x111c));
    local_30 = 0x400500c9;
    local_14 = 0;
    local_10 = 0;
    (**(code **)(**(int **)(param_1 + 0x80) + 0x6c))(&local_38);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}

