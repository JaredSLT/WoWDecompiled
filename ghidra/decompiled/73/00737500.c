
undefined1 __fastcall BZ2_Step(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  while ((*(int *)(*param_1 + 0x14) != 0 && (param_1[0x14] < param_1[0x13]))) {
    **(undefined1 **)(*param_1 + 0x10) = *(undefined1 *)(param_1[0x14] + param_1[0xb]);
    param_1[0x14] = param_1[0x14] + 1;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
    *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
    *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
    uVar2 = 1;
    if (*(int *)(*param_1 + 0x18) == 0) {
      piVar1 = (int *)(*param_1 + 0x1c);
      *piVar1 = *piVar1 + 1;
    }
  }
  return uVar2;
}

