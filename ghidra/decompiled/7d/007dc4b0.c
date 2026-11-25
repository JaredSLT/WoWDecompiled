
void __fastcall WalkListCopyPtrAdvanceCount(undefined4 *param_1)

{
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[1]) {
    *param_1 = *(undefined4 *)param_1[2];
    param_1[2] = (undefined4 *)param_1[2] + param_1[3];
    param_1[4] = param_1[4] + -1;
  }
  return;
}

