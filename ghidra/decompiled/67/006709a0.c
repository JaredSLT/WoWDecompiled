
void __thiscall MapObj_Dispatch98110ByFlag8Or40(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    CMap_SnapCallerXYFromAabb(param_2);
  }
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    CMapObj_ReposeMatsOrChildSlots(param_2);
    return;
  }
  if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
    CMapDoodad_ReposeRaiseZIfModel(param_2);
  }
  return;
}

