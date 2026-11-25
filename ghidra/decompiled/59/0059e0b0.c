
void __thiscall CGxDeviceOpenGl_ApplyNvCombiner(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)(param_1 + 4);
  do {
    (*DAT_00c0f3c0)(param_2,param_3,uVar2 + 0x8523,puVar1[-1],*puVar1,puVar1[1]);
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 3;
  } while (uVar2 < 4);
  (*DAT_00c0f3bc)(param_2,param_3,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                  *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                  *(undefined4 *)(param_1 + 0x40),*(undefined1 *)(param_1 + 0x44),
                  *(undefined1 *)(param_1 + 0x45),*(undefined1 *)(param_1 + 0x46));
  return;
}

