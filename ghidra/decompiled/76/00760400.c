
void __thiscall CDataAllocator_FreeChunks(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = *puVar1;
    pcVar2 = param_2;
    uVar3 = param_3;
    if (param_2 == (char *)0x0) {
      pcVar2 = s_E__build_buildWoW_engine_Source__00878354;
      uVar3 = 0x82;
    }
    SMem3_FreeLockedAlways1(puVar1,pcVar2,uVar3,0);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

