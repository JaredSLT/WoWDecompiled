
undefined4 ShadowLOD_SetRange(int param_1)

{
  undefined1 local_114 [256];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Crt_sprintf_CntStrlen(param_1,&DAT_00835154,&param_1);
  if ((-1 < param_1) && (param_1 < 2)) {
    DAT_0086f5b4 = param_1;
    Crt_sprintf(local_114,s_Shadow_LOD_set_to__d_0086f638,param_1);
    ConsoleClient_WriteLine();
    local_14 = 0;
    local_10 = 0;
    local_c = 8;
    local_8 = 0x40;
    if (param_1 == 1) {
      CGxDevice_Store4044IfDevOrErr57(0);
      CGxDevice_Store4044IfDevOrErr57(0);
      CGxDevice_ExpandRectOrErr57(0);
      CGxDevice_ExpandRectOrErr57(0);
    }
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

