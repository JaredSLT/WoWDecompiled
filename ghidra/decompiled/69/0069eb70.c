
void __thiscall ReplaceLow24KeepHighByte(uint *param_1,uint *param_2)

{
  *param_1 = (*param_2 ^ *param_1) & 0xffffff ^ *param_1;
  return;
}

