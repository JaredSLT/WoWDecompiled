
void __fastcall luaK_RetargetIndexedToReg(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(iVar1 + 0x24);
  bVar3 = false;
  if (param_2 != (int *)0x0) {
    do {
      if (param_2[1] == 8) {
        if (param_2[2] == *(int *)(param_3 + 4)) {
          bVar3 = true;
          param_2[2] = iVar2;
        }
        if (param_2[3] == *(int *)(param_3 + 4)) {
          bVar3 = true;
          param_2[3] = iVar2;
        }
      }
      param_2 = (int *)*param_2;
    } while (param_2 != (int *)0x0);
    if (bVar3) {
      luaK_code_LsField8(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(param_3 + 4),0);
      luaK_reserveregs();
    }
  }
  return;
}

