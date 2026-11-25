
/* re-combat.md: The constructor dispatch */

void __fastcall TheConstructorDispatch(undefined4 param_1,int param_2,undefined4 param_3)

{
  switch(*(undefined4 *)(param_2 + 0x14)) {
  case 1:
    Item_C_InitStatsBytesAndLinks(param_1,param_3);
    return;
  case 2:
    Item_C_ConstructStats74Links(param_1,param_3);
    return;
  case 3:
    Unit_C_InitSlotsB6_HealthFlag2(param_1,param_3);
    Object_C_ActivateAlreadyActive();
    return;
  case 4:
    Ctor_80af78_TradeSkillLine_Active71(param_1,param_3);
    Object_C_ActivateAlreadyActive();
    return;
  case 5:
    GameObject_C_ConstructByType(param_1,param_3);
    Object_C_ActivateAlreadyActive();
    return;
  case 6:
    DynamicObject_C_InitTenLinkSlots(param_1,param_3);
    Object_C_ActivateAlreadyActive();
    return;
  case 7:
    Corpse_C_InitThirtyTwoLinkSlots(param_1,param_3);
    Object_C_ActivateAlreadyActive();
  }
  return;
}

