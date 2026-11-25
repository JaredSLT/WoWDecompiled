
void __fastcall CGxVertexPT0T1_Clear(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1 = param_1 + 3;
  iVar1 = 2;
  do {
    *param_1 = 0;
    param_1[1] = 0;
    param_1 = param_1 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

