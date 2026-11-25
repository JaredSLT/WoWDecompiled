
undefined4 __fastcall InvokeOnceThenTailcallField34(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)((int)param_1 + 0x16) == '\0') {
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x210) + 0x70))(*(undefined4 *)(*param_1 + 0x68));
    if (iVar1 != 0) {
      return 0;
    }
    *(undefined1 *)((int)param_1 + 0x16) = 1;
  }
  if ((code *)param_1[0xd] == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x007df6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)param_1[0xd])();
  return uVar2;
}

