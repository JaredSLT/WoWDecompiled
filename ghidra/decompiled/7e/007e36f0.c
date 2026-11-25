
void __fastcall StoreModePairIntoRecord1cAnd20(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar4 = *(int *)(param_1 + 0x1c) * 0x3c + uVar1;
  do {
    if (uVar4 <= uVar1) {
      return;
    }
    switch(param_2) {
    case 0:
      uVar2 = *(undefined4 *)(uVar1 + 0xc);
      uVar3 = *(undefined4 *)(uVar1 + 0x10);
      break;
    case 1:
      uVar2 = *(undefined4 *)(uVar1 + 0x10);
      uVar3 = *(undefined4 *)(uVar1 + 0xc);
      break;
    case 2:
      uVar2 = *(undefined4 *)(uVar1 + 4);
      uVar3 = *(undefined4 *)(uVar1 + 8);
      break;
    case 3:
      uVar2 = *(undefined4 *)(uVar1 + 8);
      uVar3 = *(undefined4 *)(uVar1 + 4);
      break;
    case 4:
      uVar3 = *(undefined4 *)(uVar1 + 4);
      goto LAB_007e3745;
    case 5:
      uVar2 = *(undefined4 *)(uVar1 + 0x18);
      uVar3 = *(undefined4 *)(uVar1 + 8);
      break;
    case 6:
      uVar2 = *(undefined4 *)(uVar1 + 0x18);
      uVar3 = *(undefined4 *)(uVar1 + 0x14);
      break;
    default:
      uVar3 = *(undefined4 *)(uVar1 + 0x18);
LAB_007e3745:
      uVar2 = *(undefined4 *)(uVar1 + 0x14);
    }
    *(undefined4 *)(uVar1 + 0x1c) = uVar2;
    *(undefined4 *)(uVar1 + 0x20) = uVar3;
    uVar1 = uVar1 + 0x3c;
  } while( true );
}

