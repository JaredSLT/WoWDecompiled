
/* re-view.md: introduced as the function */

int __thiscall QuadBatch_Clear4000ReloadTexAndRandom(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar2 = 4000;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xfa04) = 0;
  *(undefined4 *)(param_1 + 0xfa08) = 0;
  *(undefined4 *)(param_1 + 0xfa0c) = 0;
  *(undefined1 *)(param_1 + 0xfa14) = 0;
  *(undefined4 *)(param_1 + 0xfa28) = 0;
  *(undefined4 *)(param_1 + 0xfa2c) = 0;
  *(undefined4 *)(param_1 + 0xfa30) = 0;
  TruncateStore_CountFA00(0x3f800000);
  StoreParam_AtThis_Fa18(param_2);
  StoreDword_ThisPlusFA1C(param_3);
  *(undefined4 *)(param_1 + 0xfa10) = 0;
  Texture_ReloadSlotFa10TgaOrBlp(param_4);
  RandomQuadFill_CountFA00(1);
  RandomUnitVec_AtFA28();
  return param_1;
}

