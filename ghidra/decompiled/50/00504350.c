
void __thiscall DressUpModelFrame_RefreshHeldItems(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  ModelFrame_SetModelObject(param_2);
  if (*(int *)(param_1 + 0x3f8) != 0) {
    CharComponent_ReleaseModelThenChunk();
    *(undefined4 *)(param_1 + 0x3f8) = 0;
  }
  if (param_2 != 0) {
    piVar1 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x3e0),*(undefined4 *)(param_1 + 0x3e4)
                                   ,0x37);
    if (piVar1 != (int *)0x0) {
      if (piVar1[0x34c] != 0) {
        uVar2 = CharComponent_AllocInitBands();
        *(undefined4 *)(param_1 + 0x3f8) = uVar2;
        CModelRecord_IncRef();
        CharacterComponent_CopyDisplay(param_2,piVar1[0x34c]);
      }
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x98))(0,1);
      if (puVar3 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x3fc) = 0;
        *(undefined4 *)(param_1 + 0x400) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x3fc) = *puVar3;
        *(undefined4 *)(param_1 + 0x400) = puVar3[1];
      }
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x98))(1,1);
      if (puVar3 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x404) = 0;
        *(undefined4 *)(param_1 + 0x408) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x404) = *puVar3;
        *(undefined4 *)(param_1 + 0x408) = puVar3[1];
      }
      *(bool *)(param_1 + 0x40c) = *(int *)(piVar1[0x44] + 0x1f8) == *(int *)(piVar1[0x44] + 500);
    }
  }
  return;
}

