
undefined4 * __fastcall SnowFlakePacket_Construct(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = param_1 + 3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x1800;
  iVar4 = 0x1800;
  puVar1 = param_1;
  do {
    *puVar3 = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar3 = puVar3 + 8;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 8;
  } while (iVar4 != 0);
  param_1[0xc007] = 0;
  param_1[0xc008] = 0;
  param_1[0xc009] = 0;
  uVar2 = thunk_CGxDevice_CreatePool(0x30000,2,s_WeatherPacket_vtx_008684f4);
  param_1[0xc00a] = uVar2;
  uVar2 = thunk_CGxDevice_CreateBuf(0x1800,0);
  param_1[0xc00b] = uVar2;
  return param_1;
}

