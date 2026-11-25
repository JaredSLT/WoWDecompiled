
undefined4 * __fastcall RainPatterPacket_Construct(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0x1800;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x1800;
  puVar1 = param_1 + 3;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x9007] = 0;
  param_1[0x9008] = 0;
  param_1[0x9009] = 0;
  uVar2 = thunk_CGxDevice_CreatePool(0x6c000,2,s_WeatherPacket_vtx_008684f4);
  param_1[0x900a] = uVar2;
  uVar2 = thunk_CGxDevice_CreateBuf(0x4800,0);
  param_1[0x900b] = uVar2;
  return param_1;
}

