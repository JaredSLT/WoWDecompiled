
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: init is this address */

void init(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined4 ***local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  Store_ReturnDwordAtPlus2c();
  _DAT_00882894 = 0;
  _DAT_00882bd0 = 0;
  _DAT_00882df4 = 0;
  if (DAT_00882be0 == 0) {
    local_24 = &local_24;
    local_20 = (uint)&local_24 | 1;
    local_1c = 0;
    piVar4 = &DAT_00882da8;
    ppuVar3 = &TheDescriptorTable;
    do {
      if (*piVar4 == 0) {
        puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
        iVar2 = Texture_LoadTgaOrBlp(*puVar1,1,0);
        *piVar4 = iVar2;
      }
      ppuVar3 = ppuVar3 + 6;
      piVar4 = piVar4 + 1;
    } while ((int)ppuVar3 < 0x7ffd64);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    HLAYER_InsertSorted(0x41100000,0,LoadingScreen_LetterboxedOrtho,&DAT_00882be0);
    Registration_ImageBaseFive();
    CStatus_Dtor_UnlinkList();
  }
  LoadingScreen_TickProgressPresent();
  return;
}

