
undefined4 Handle_SMSG_LOGIN_VERIFY_WORLD(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  TheFloatReader(&local_14);
  TheFloatReader(&local_10);
  TheFloatReader(&local_c);
  TheFloatReader(&local_8);
  iVar1 = ObjectMgr_ReadFieldCCOrZero();
  if (param_2 != iVar1) {
    DAT_0088268c = local_14;
    DAT_00882690 = local_10;
    DAT_0088262c = param_2;
    DAT_00882694 = local_c;
    DAT_00882680 = local_8;
    if (((param_2 < 0) || (DAT_00c0daac < param_2)) ||
       (iVar1 = *(int *)(DAT_00c0daa8 + param_2 * 4), iVar1 == 0)) {
      ConsoleClient_WriteLine();
      return 0;
    }
    DAT_008826e4 = *(undefined4 *)(iVar1 + 4);
    NewWorld_LoadMap_SendWorldportAck0dc();
  }
  return 1;
}

