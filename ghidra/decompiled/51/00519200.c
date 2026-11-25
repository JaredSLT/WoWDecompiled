
undefined4 __fastcall UnitDefense(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  longlong lVar4;
  undefined8 uVar5;
  int local_c;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitDefense__unit___0085125c);
    return 0;
  }
  uVar5 = CONCAT44(unaff_EBX,unaff_ESI);
  lua_tostring_Index2adr();
  piVar3 = (int *)ScriptEvents_LookupUnit(uVar5);
  local_8 = 0;
  local_c = 0;
  if (piVar3 != (int *)0x0) {
    lVar1 = *(longlong *)piVar3[2];
    lVar4 = TheActivePlayerGetter();
    if (lVar4 != lVar1) {
      uVar5 = TheActivePlayerGetter();
      if ((*(int *)(piVar3[0x44] + 0x18) != (int)uVar5) ||
         (*(int *)(piVar3[0x44] + 0x1c) != (int)((ulonglong)uVar5 >> 0x20))) goto LAB_00519298;
    }
    (**(code **)(*piVar3 + 0xac))(&local_8,&local_c);
  }
LAB_00519298:
  if (local_c + local_8 < 0) {
    local_c = -local_8;
  }
  lua_pushnumber((double)local_8);
  lua_pushnumber((double)local_c);
  return 2;
}

