
int __fastcall Report_table_too_big_to_unpack(undefined4 param_1,undefined4 param_2)

{
  byte *in_EAX;
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined1 *unaff_EDI;
  undefined6 uVar5;
  int unaff_retaddr;
  undefined1 *puVar6;
  
  bVar3 = (byte)((uint)param_2 >> 8);
  *in_EAX = *in_EAX ^ bVar3;
  *in_EAX = *in_EAX ^ bVar3;
  *unaff_EDI = (char)((uint)param_1 >> 8);
  puVar6 = unaff_EDI + 4;
  iVar2 = unaff_retaddr + 4;
  uVar5 = func_0x1a70a0c0();
  pbVar1 = (byte *)uVar5;
  bVar3 = (byte)((uint6)uVar5 >> 0x28);
  *pbVar1 = *pbVar1 ^ bVar3;
  *pbVar1 = *pbVar1 ^ (byte)(CONCAT11(bVar3 ^ *pbVar1,(char)((uint6)uVar5 >> 0x20)) - 1 >> 8);
  luaL_checktype(5);
  iVar2 = luaL_getn(puVar6,iVar2);
  Lua_ReportStackOverflow(s_table_too_big_to_unpack_00872bc4);
  iVar4 = 1;
  if (0 < iVar2) {
    do {
      luaH_getnum_CopyFourAdvanceTop(iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar2);
  }
  return iVar2;
}

