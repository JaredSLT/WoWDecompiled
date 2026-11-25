
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Opcode335_ReadB71Timers_ThenSignalEvent(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iStack00000008;
  
  if (param_2 == 0x335) {
    CDataStore_ReadU32(&DAT_00b71df0);
    CDataStore_ReadU32(&DAT_00b71bd0);
    if (DAT_00b71bd0 != 0) {
      iVar1 = Tick500_ReturnCachedOrRefresh();
      DAT_00b71bd4 = iVar1 + DAT_00b71bd0;
      CDataStore_ReadU32(&DAT_00b71bd8);
      iVar1 = Tick500_ReturnCachedOrRefresh();
      DAT_00b71bdc = iVar1 + _DAT_00b71bd8;
      CDataStore_ReadU32(&DAT_00b71be0);
      CDataStore_ReadU32(&DAT_00b71be4);
      puVar3 = &DAT_00b71bf8;
      do {
        CDataStore_ReadU32(puVar3 + -4);
        CDataStore_ReadU32(puVar3);
        CDataStore_ReadU32(puVar3 + 4);
        puVar3 = puVar3 + 1;
      } while ((int)puVar3 < 0xb71c08);
      piVar4 = &DAT_00b71c48;
      do {
        piVar2 = piVar4 + 2;
        iStack00000008 = 4;
        do {
          CDataStore_ReadU32(piVar2);
          piVar2 = piVar2 + 1;
          iStack00000008 = iStack00000008 + -1;
        } while (iStack00000008 != 0);
        CDataStore_ReadU32(piVar4);
        iVar1 = Tick500_ReturnCachedOrRefresh();
        piVar4[1] = iVar1 - *piVar4;
        piVar4 = piVar4 + 6;
      } while ((int)piVar4 < 0xb71ca8);
    }
  }
  FrameScript_SignalEvent();
  return 0;
}

