
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDevice_PackSlot54IfBit0(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_2 * 0x54 + 0x24fc + param_1);
  uVar3 = (puVar1[0x13] ^ *param_3) & 1 ^ *param_3;
  *param_3 = uVar3;
  if ((uVar3 & 1) != 0) {
    *param_3 = ((uint)((float)puVar1[3] != (float)_DAT_00802970) * 2 ^ uVar3) & 2 ^ uVar3;
    param_3[1] = *puVar1;
    param_3[2] = puVar1[1];
    param_3[3] = puVar1[2];
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x12) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x11) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)(param_3 + 4) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x13) = uVar2;
    param_3[7] = 0x3f800000;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x16) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x15) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)(param_3 + 5) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x17) = uVar2;
    param_3[8] = 0x3f800000;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x1a) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x19) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)(param_3 + 6) = uVar2;
    uVar2 = TheTruncateItCalls();
    *(undefined1 *)((int)param_3 + 0x1b) = uVar2;
    param_3[9] = 0x3f800000;
    param_3[10] = puVar1[0x10];
    param_3[0xb] = puVar1[0x11];
    param_3[0xc] = puVar1[0x12];
  }
  return;
}

