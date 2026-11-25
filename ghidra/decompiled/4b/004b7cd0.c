
void __thiscall Copy_Node14_When_Node18_IsNeg1MinusArg(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 & 1) == 0) goto joined_r0x004b7ce6;
  do {
    uVar1 = 0;
    do {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        return;
      }
      if (*(int *)(uVar1 + 0x18) == -1 - param_2) {
        *param_3 = *(undefined4 *)(uVar1 + 0x14);
        return;
      }
      uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + uVar1 + 4);
      if ((uVar1 & 1) != 0) break;
joined_r0x004b7ce6:
    } while (uVar1 != 0);
  } while( true );
}

