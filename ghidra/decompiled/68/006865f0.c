
void __thiscall Collide_StoreEightVec3ThenPlanes(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 8;
  puVar2 = (undefined4 *)(param_1 + 0x60);
  do {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar1 = param_2 + 2;
    param_2 = param_2 + 3;
    iVar3 = iVar3 + -1;
    puVar2[2] = *puVar1;
    puVar2 = puVar2 + 3;
  } while (iVar3 != 0);
  Collide_NegDotPlanesFromCorners();
  return;
}

