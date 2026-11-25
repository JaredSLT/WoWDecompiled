
void __thiscall Player_C_BeginObjectUse(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x210) + 0x14))();
  if (cVar1 != '\0') {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (iVar2 != 0) {
      Player_C_SetAutoLoot(param_2 != 0);
    }
    Player_C_FinishUseOrMove();
  }
  return;
}

