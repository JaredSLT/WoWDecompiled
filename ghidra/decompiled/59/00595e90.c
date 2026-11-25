
void CGxDevice_LogCaps(undefined4 *param_1)

{
  CGxDevice_LogIfFileOpen(s_Caps__0085afdc);
  CGxDevice_LogIfFileOpen(s_numTmus___d_0085afcc,*param_1);
  CGxDevice_LogIfFileOpen(s_generateMipMaps___d_0085afb4,param_1[10]);
  CGxDevice_LogIfFileOpen(s_texFilterAnisotropic___d___d_0085af94,param_1[0x29],param_1[0x2b]);
  CGxDevice_LogIfFileOpen(s_rttFormat___d___d_0085af80,param_1[0x1c],param_1[0x1f]);
  CGxDevice_LogIfFileOpen(s_pixelShaderTarget___d_0085af68,param_1[0x26]);
  CGxDevice_LogIfFileOpen(s_vertexShaderTarget___d_0085af50,param_1[0x25]);
  CGxDevice_LogIfFileOpen(s_vertexShaderConstants___d_0085af34,param_1[0x27]);
  CGxDevice_LogIfFileOpen(s_numStreams___d_0085af24,param_1[3]);
  return;
}

