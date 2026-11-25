
/* re-sim.md: introduced as the function */

void __thiscall CharComponent_SetField30FacialGeoset(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = CharComponent_RaceIdIndexer();
    if (param_2 <= iVar1) {
      *(int *)(param_1 + 0x30) = param_2;
      iVar1 = C0df28_FindRowByTriple();
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x148) = *(int *)(iVar1 + 0x18) + 100;
        *(int *)(param_1 + 0x150) = *(int *)(iVar1 + 0x1c) + 300;
        *(int *)(param_1 + 0x14c) = *(int *)(iVar1 + 0x20) + 200;
        *(undefined1 *)(param_1 + 10) = 1;
        if ((((*(int *)(iVar1 + 0x18) != 0) || (*(int *)(iVar1 + 0x1c) != 0)) ||
            (*(int *)(iVar1 + 0x20) != 0)) &&
           ((*(int *)(param_1 + 0x1ec) == 0 || (*(int *)(param_1 + 0x1f0) == 0)))) {
          CharComponent_ReplaceTexSlot6(1);
        }
      }
      if ((*(char *)(param_1 + 0x3c) == '\0') && (param_3 != '\0')) {
        CharComponent_CacheSectionTexAndOrBit(2,0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20),9);
        CharComponent_CacheSectionTexAndOrBit(2,1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20),8);
      }
    }
  }
  return;
}

