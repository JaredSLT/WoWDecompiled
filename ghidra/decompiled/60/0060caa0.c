
void __thiscall Unit_C_StartVisualColorFade(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0xcf4) = uVar1;
  *(uint *)(param_1 + 0xcf8) = *param_2;
  *(undefined4 *)(param_1 + 0xcfc) = param_3;
  *(undefined4 *)(param_1 + 0xd00) = param_4;
  *(uint *)(param_1 + 0xd04) = *param_2 ^ 0xffffff;
  return;
}

