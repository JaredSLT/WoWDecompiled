
undefined4 __fastcall CGxDeviceD3d_AllocThenConstruct(char param_1,undefined4 param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar6;
  int unaff_EBX;
  char *pcVar5;
  undefined4 uStack00000008;
  char *pcStack0000000c;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  
  cVar6 = (char)((uint)unaff_EBX >> 8);
  DAT_380058b8 = DAT_380058b8 + cVar6;
  *param_3 = *param_3 + (char)param_3;
  pcVar5 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                            CONCAT11(cVar6 + param_1 + (char)*(undefined4 *)
                                                                              (unaff_EBX +
                                                                              0x58b8b8ff) +
                                                             (char)param_3 + '\v',(char)unaff_EBX))
                                  >> 8),(char)unaff_EBX + (char)((uint)param_2 >> 8));
  *pcVar5 = *pcVar5 + (char)in_stack_00000014;
  iRam09000058 = iRam09000058 + 0x9000058;
  piVar4 = (int *)CONCAT31(0x90000,(char)iRam09000058 + 'X');
  puVar1 = (uint *)(CONCAT31((int3)((uint)in_stack_00000014 >> 8),(char)in_stack_00000014 + '\t') +
                   0x7090609);
  *puVar1 = *puVar1 | (int)piVar4 + *piVar4;
  uStack00000010 = 0x8d;
  pcStack0000000c = s_E__build_buildWoW_ENGINE_Source__0085a860;
  uStack00000008 = 0x3c04;
  iVar2 = SMem3_AllocThenZeroIfFlag8();
  if (iVar2 != 0) {
    uVar3 = CGxDeviceD3d_Construct();
    return uVar3;
  }
  return 0;
}

