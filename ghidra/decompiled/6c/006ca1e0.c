
undefined4 LoadedModule_ActivateOrFree(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (DAT_00ce8974 != 0) {
    LoadedModule_FreeActive();
    pcVar2 = (code *)RelocTable_PointerAtIndex(1);
    if (pcVar2 != (code *)0x0) {
      DAT_00ce897c = (undefined4 *)(*pcVar2)();
      if (DAT_00ce897c != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*DAT_00ce897c;
        ClientServices_GetNetConnection(0x28);
        uVar3 = NetClient_ReturnField48();
        (*(code *)*puVar1)(uVar3);
        DAT_00ce8978 = DAT_00ce8974;
        DAT_00ce8974 = 0;
        return 1;
      }
    }
    LoadedModule_FreeStaging();
  }
  return 0;
}

