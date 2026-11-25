
bool __fastcall Item_C_HasTrigger0Spell(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 local_18;
  
  local_18 = TheActivePlayerGetter();
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&local_18,0,0,0);
  if (iVar1 == 0) {
    return false;
  }
  uVar3 = 0;
  piVar2 = (int *)(iVar1 + 0x130);
  do {
    if ((piVar2[-5] != 0) && (*piVar2 == 0)) break;
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 5);
  return uVar3 < 5;
}

