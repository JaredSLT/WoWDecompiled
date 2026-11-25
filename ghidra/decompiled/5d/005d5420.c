
void __thiscall DynamicObject_C_Create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  Object_C_CreateBase(param_2,param_3,param_4);
  iVar4 = *(int *)(param_1 + 0xdc);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0xd8);
  }
  if (iVar4 != 0) {
    CEffect_StoreTriple1f4(DynamicObject_C_OnAnimEvent,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    UnitModel_StoreFields70And78(DynamicObject_C_OnAnimZero,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  Unit_Slot9AllocSpawnStore198ThenOpenSound19c();
  if (((char)(*(longlong **)(param_1 + 0x110))[1] == '\x02') &&
     (lVar3 = **(longlong **)(param_1 + 0x110), lVar6 = TheActivePlayerGetter(), lVar6 == lVar3)) {
    uVar8 = 0x7d;
    uVar7 = TheActivePlayerGetter(0x7d);
    iVar4 = TheTypedLookup(uVar7,uVar8);
    if (iVar4 != 0) {
      iVar1 = **(int **)(param_1 + 8);
      iVar2 = (*(int **)(param_1 + 8))[1];
      lVar3 = **(longlong **)(iVar4 + 8);
      lVar6 = TheActivePlayerGetter();
      if (lVar6 == lVar3) {
        iVar5 = *(int *)(*(int *)(iVar4 + 0xe68) + 0x830);
        iVar4 = *(int *)(*(int *)(iVar4 + 0xe68) + 0x834);
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
      }
      if ((iVar1 == iVar5) && (iVar2 == iVar4)) {
        Player_C_EnterFarSight(param_1);
      }
    }
  }
  return;
}

