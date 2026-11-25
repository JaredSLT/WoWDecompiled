
void __fastcall luaK_setcallreturns(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (*param_2 == 0xc) {
    puVar1 = (uint *)(*(int *)(*param_1 + 0xc) + param_2[1] * 4);
    uVar2 = *puVar1;
    *puVar1 = ((param_3 + 1) * 0x40 ^ uVar2) & 0x7fc0 ^ uVar2;
    if (param_3 == 1) {
      *param_2 = 0xb;
      param_2[1] = (uint)*(byte *)(*(int *)(*param_1 + 0xc) + 3 + param_2[1] * 4);
    }
  }
  return;
}

