
int __fastcall FT_CallBuilderCThenCopySix(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_5a4;
  
  iVar1 = *(int *)(param_1 + 0x1e0);
  *param_2 = 0;
  iVar1 = (*(code *)**(undefined4 **)(iVar1 + 0xc))
                    (0,0,*(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x210),
                     CopySixDwords1ac_Call5d4);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x198)) {
      do {
        CopySixDwords1ac_Call5d4();
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x198));
    }
    *param_2 = local_5a4;
    iVar1 = 0;
  }
  return iVar1;
}

