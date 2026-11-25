
void __fastcall NvRegCombiner_SetFinalCombinerInputs(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)(param_1 + 4);
  do {
    (*DAT_00c0f3b4)(uVar2 + 0x8523,puVar1[-1],*puVar1,puVar1[1]);
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 3;
  } while (uVar2 < 7);
  return;
}

