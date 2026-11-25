
void __thiscall CompactDigitsIntoField1ae(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_10 [12];
  
  uVar1 = 0;
  do {
    auStack_10[uVar1] = (char)uVar1;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  uVar1 = 10;
  puVar3 = (undefined1 *)(param_1 + 0x1ae);
  do {
    uVar2 = param_2 / uVar1;
    param_2 = param_2 % uVar1;
    *puVar3 = auStack_10[param_2];
    Crt_Memmove_Alt(auStack_10 + param_2,auStack_10 + param_2 + 1,(uVar1 - param_2) + -1);
    uVar1 = uVar1 - 1;
    puVar3 = puVar3 + 1;
    param_2 = uVar2;
  } while (uVar1 != 0);
  return;
}

