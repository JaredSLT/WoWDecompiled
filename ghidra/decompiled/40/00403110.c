
void Console_DescribeLogFilterMask(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_54;
  undefined4 local_53;
  
  uVar1 = Console_ReturnLogFilterMask();
  if (uVar1 == 0xffffffff) {
    ConsoleClient_WriteLine();
    return;
  }
  local_54 = DAT_00882748;
  puVar3 = &local_53;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  if ((uVar1 & 1) != 0) {
    SStr_AppendCapped(&local_54,s_general_0082ebc4,0x50);
  }
  if ((uVar1 & 2) != 0) {
    SStr_AppendCapped(&local_54,s_world_0082ebbc,0x50);
  }
  if ((uVar1 & 4) != 0) {
    SStr_AppendCapped(&local_54,&DAT_0082ebb8,0x50);
  }
  if ((uVar1 & 8) != 0) {
    SStr_AppendCapped(&local_54,s_animation_0082ebac,0x50);
  }
  if ((uVar1 & 0x10) != 0) {
    SStr_AppendCapped(&local_54,s_models_0082eba4,0x50);
  }
  if ((uVar1 & 0x20) != 0) {
    SStr_AppendCapped(&local_54,s_objects_0082eb98,0x50);
  }
  if ((char)uVar1 < '\0') {
    SStr_AppendCapped(&local_54,s_movement_0082eb8c,0x50);
  }
  ConsoleClient_VWriteLineStack08(s_Now_filtering___s_0082eb78,&local_54);
  return;
}

