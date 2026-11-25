
undefined4 Script_TryCastOnNamedGroupMember(void)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar5 = 0x7f7fffff;
    uVar4 = 0;
    uVar3 = 0;
    lua_tostring_Index2adr(0,0,0x7f7fffff);
    lVar2 = Player_C_FindGroupMemberByName(uVar3,uVar4,uVar5);
    if (lVar2 != 0) {
      thunk_Player_C_TryCast(lVar2);
    }
  }
  return 0;
}

