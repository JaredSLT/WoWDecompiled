
void __fastcall Stride2c_Copy16AndZeroTail(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int local_c;
  int local_8;
  
  local_8 = param_2 * 0x10 + -0x10 + param_1;
  param_1 = param_2 * 0x2c + -0x2c + param_1;
  if (1 < param_2) {
    local_c = param_2 - 1;
    puVar1 = (undefined4 *)(param_1 + 0x24);
    do {
      Crt_Memmove_Alt(param_1,local_8,0x10);
      puVar1[-4] = 0;
      puVar1[-5] = 0;
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      local_8 = local_8 + -0x10;
      param_1 = param_1 + -0x2c;
      puVar1 = puVar1 + -0xb;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}

