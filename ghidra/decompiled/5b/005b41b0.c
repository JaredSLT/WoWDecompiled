
/* protocol.md: named at this address */

undefined4 __thiscall SMSG_AUTH_RESPONSE(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int local_8;
  
  local_8 = param_1;
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_SMSG_AUTH_RESPONSE_0085e100,0,0);
  }
  TheByteReader(&local_8);
  if ((char)local_8 == '\f') {
    *(undefined1 *)(param_1 + 0x1aec) = 1;
  }
  else if ((char)local_8 != '\x1b') goto LAB_005b4240;
  if (4 < (uint)(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14))) {
    CDataStore_ReadU32_ObjectUpdate(param_1 + 0x1af4);
    TheByteReader(param_1 + 0x1afc);
    CDataStore_ReadU32_ObjectUpdate(param_1 + 0x1af8);
  }
  if ((char)local_8 == '\x1b') {
    CDataStore_ReadU32_ObjectUpdate(param_1 + 0x1af0);
  }
LAB_005b4240:
  (**(code **)(**(int **)(param_1 + 0x1adc) + 8))(param_1,local_8);
  return 1;
}

