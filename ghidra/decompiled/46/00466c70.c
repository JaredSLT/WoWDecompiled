
void __fastcall ObjectMgr_RebuildUpdateFields(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  switch(param_1) {
  case 0:
    puVar3 = (undefined4 *)(param_2 + 0x110);
    uVar2 = 0x18;
    Object_C_BindLiveAndShadow(puVar3,param_2 + 0x128);
    break;
  case 1:
    puVar3 = (undefined4 *)(param_2 + 0x348);
    uVar2 = 0xc0;
    Item_C_BindFields(puVar3,param_2 + 0x408);
    break;
  case 2:
    puVar3 = (undefined4 *)(param_2 + 0x6e0);
    uVar2 = 0x1e8;
    Container_C_BindFields(puVar3,param_2 + 0x8c8);
    break;
  case 3:
    puVar3 = (undefined4 *)(param_2 + 0xe68);
    uVar2 = 0x2f0;
    Unit_C_BindFieldView(puVar3,param_2 + 0x1158);
    break;
  case 4:
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == CONCAT44(param_4,param_3)) {
      uVar2 = 0x1408;
      ObjectMgr_SetActiveFieldSpill();
    }
    else {
      uVar2 = 0x798;
      *(undefined4 *)(param_2 + 0x1c68) = 0;
    }
    puVar3 = (undefined4 *)(param_2 + 0x1d70);
    ObjectMgr_PlayerFieldsAt2f0(puVar3,uVar2 + 0x1d70 + param_2);
    break;
  case 5:
    puVar3 = (undefined4 *)(param_2 + 0x288);
    uVar2 = 0x68;
    GameObject_C_BindFieldView(puVar3,param_2 + 0x2f0);
    break;
  case 6:
    puVar3 = (undefined4 *)(param_2 + 0x1a0);
    uVar2 = 0x40;
    DynamicObject_C_BindFieldPtrs(puVar3,param_2 + 0x1e0);
    break;
  case 7:
    puVar3 = (undefined4 *)(param_2 + 0x2b8);
    uVar2 = 0x98;
    Corpse_C_BindFieldPtrs(puVar3,param_2 + 0x350);
    break;
  default:
    goto switchD_00466c81_default;
  }
  for (uVar2 = uVar2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
switchD_00466c81_default:
  return;
}

