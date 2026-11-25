
/* re-draw.md: introduced as the function */

undefined4 CM2_Stamp148_FillMinus1_ThenField4c(int param_1)

{
  int extraout_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_3200 [12752];
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  Crt_chkstk_Probe();
  if (*(int *)(extraout_ECX + 0x148) != *(int *)(*(int *)(extraout_ECX + 4) + 8)) {
    puVar2 = (undefined4 *)(extraout_ECX + 0x14c);
    for (iVar1 = 0x708; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(extraout_ECX + 0x148) = *(undefined4 *)(*(int *)(extraout_ECX + 4) + 8);
  }
  uStack_14 = 0x708947;
  InitMat4Identity_Field10_CallFnN58();
  uStack_10 = *(undefined4 *)((param_1 + 5) * 0x10 + extraout_ECX);
  uStack_18 = *(undefined4 *)(extraout_ECX + 0x34);
  uStack_14 = *(undefined4 *)(param_1 * 0x10 + 0x54 + extraout_ECX);
  iStack_1c = param_1;
  pcStack_20 = (code *)0x70896e;
  Store_Field4c_Field3244Min6_Field3300();
  if (param_1 == 0) {
    pcStack_20 = *(code **)(extraout_ECX + 0x40);
    uStack_24 = *(undefined4 *)(extraout_ECX + 0x44);
    uStack_28 = *(undefined4 *)(extraout_ECX + 0x34);
    puStack_2c = (undefined1 *)param_1;
    uStack_30 = 0x70898a;
    Store_Field4c_Field3244Min6_Field3300();
  }
  pcStack_20 = RetOnly_435;
  uStack_24 = 4;
  uStack_28 = 0x10;
  puStack_2c = local_3200;
  uStack_30 = 0x70899f;
  ArrayRelease_CallFnN();
  return 1;
}

