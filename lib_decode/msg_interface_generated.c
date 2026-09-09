// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

/* Code generated DO NOT EDIT */

#include <stdint.h>
#include "lib_decode/msg_interface.h"

#include "runtime_generated.h"
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_header(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_header(struct msg_interface_header *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_header(struct msg_interface_header *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_req(struct msg_interface_get_cma_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_req(struct msg_interface_get_cma_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_req_full(struct msg_interface_get_cma_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_req_full(struct msg_interface_get_cma_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_reply(struct msg_interface_get_cma_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_reply(struct msg_interface_get_cma_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_reply_full(struct msg_interface_get_cma_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_reply_full(struct msg_interface_get_cma_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_req(struct msg_interface_put_cma_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_req(struct msg_interface_put_cma_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_req_full(struct msg_interface_put_cma_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_req_full(struct msg_interface_put_cma_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_reply(struct msg_interface_put_cma_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_reply(struct msg_interface_put_cma_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_reply_full(struct msg_interface_put_cma_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_reply_full(struct msg_interface_put_cma_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_req(struct msg_interface_perf_info_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_req(struct msg_interface_perf_info_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_req_full(struct msg_interface_perf_info_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_req_full(struct msg_interface_perf_info_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_reply(struct msg_interface_perf_info_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_reply(struct msg_interface_perf_info_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_reply_full(struct msg_interface_perf_info_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_reply_full(struct msg_interface_perf_info_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_write_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_write_req(struct msg_interface_write_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_write_req(struct msg_interface_write_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_write_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_write_req_full(struct msg_interface_write_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_write_req_full(struct msg_interface_write_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TChunkInfo(void);
__attribute__ ((unused))
static void marshall_struct_AL_TChunkInfo(struct AL_TChunkInfo *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TChunkInfo(struct AL_TChunkInfo *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDimension(void);
__attribute__ ((unused))
static void marshall_struct_AL_TDimension(struct AL_TDimension *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TDimension(struct AL_TDimension *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TStreamSettings(void);
__attribute__ ((unused))
static void marshall_struct_AL_TStreamSettings(struct AL_TStreamSettings *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TStreamSettings(struct AL_TStreamSettings *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TPosition(void);
__attribute__ ((unused))
static void marshall_struct_AL_TPosition(struct AL_TPosition *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TPosition(struct AL_TPosition *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDecSettings(void);
__attribute__ ((unused))
static void marshall_struct_AL_TDecSettings(struct AL_TDecSettings *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TDecSettings(struct AL_TDecSettings *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_req(struct msg_interface_create_decoder_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_req(struct msg_interface_create_decoder_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_req_full(struct msg_interface_create_decoder_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_req_full(struct msg_interface_create_decoder_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_reply(struct msg_interface_create_decoder_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_reply(struct msg_interface_create_decoder_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_reply_full(struct msg_interface_create_decoder_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_reply_full(struct msg_interface_create_decoder_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_req(struct msg_interface_destroy_decoder_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_req(struct msg_interface_destroy_decoder_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_req_full(struct msg_interface_destroy_decoder_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_req_full(struct msg_interface_destroy_decoder_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_reply(struct msg_interface_destroy_decoder_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_reply(struct msg_interface_destroy_decoder_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_reply_full(struct msg_interface_destroy_decoder_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_reply_full(struct msg_interface_destroy_decoder_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_req(struct msg_interface_push_bitstream_buffer_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_req(struct msg_interface_push_bitstream_buffer_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_req_full(struct msg_interface_push_bitstream_buffer_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_req_full(struct msg_interface_push_bitstream_buffer_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_reply(struct msg_interface_push_bitstream_buffer_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_reply(struct msg_interface_push_bitstream_buffer_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_reply_full(struct msg_interface_push_bitstream_buffer_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_reply_full(struct msg_interface_push_bitstream_buffer_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_req(struct msg_interface_flush_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_req(struct msg_interface_flush_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_req_full(struct msg_interface_flush_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_req_full(struct msg_interface_flush_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_reply(struct msg_interface_flush_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_reply(struct msg_interface_flush_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_reply_full(struct msg_interface_flush_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_reply_full(struct msg_interface_flush_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_req(struct msg_interface_get_maxdepth_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_req(struct msg_interface_get_maxdepth_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_req_full(struct msg_interface_get_maxdepth_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_req_full(struct msg_interface_get_maxdepth_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_reply(struct msg_interface_get_maxdepth_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_reply(struct msg_interface_get_maxdepth_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_reply_full(struct msg_interface_get_maxdepth_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_reply_full(struct msg_interface_get_maxdepth_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_req(struct msg_interface_get_codec_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_req(struct msg_interface_get_codec_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_req_full(struct msg_interface_get_codec_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_req_full(struct msg_interface_get_codec_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_reply(struct msg_interface_get_codec_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_reply(struct msg_interface_get_codec_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_reply_full(struct msg_interface_get_codec_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_reply_full(struct msg_interface_get_codec_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_req(struct msg_interface_get_last_error_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_req(struct msg_interface_get_last_error_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_req_full(struct msg_interface_get_last_error_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_req_full(struct msg_interface_get_last_error_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_reply(struct msg_interface_get_last_error_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_reply(struct msg_interface_get_last_error_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_reply_full(struct msg_interface_get_last_error_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_reply_full(struct msg_interface_get_last_error_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_req(struct msg_interface_preallocate_buffers_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_req(struct msg_interface_preallocate_buffers_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_req_full(struct msg_interface_preallocate_buffers_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_req_full(struct msg_interface_preallocate_buffers_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_reply(struct msg_interface_preallocate_buffers_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_reply(struct msg_interface_preallocate_buffers_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_reply_full(struct msg_interface_preallocate_buffers_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_reply_full(struct msg_interface_preallocate_buffers_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_req(struct msg_interface_setparam_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_req(struct msg_interface_setparam_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_req_full(struct msg_interface_setparam_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_req_full(struct msg_interface_setparam_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_reply(struct msg_interface_setparam_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_reply(struct msg_interface_setparam_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_reply_full(struct msg_interface_setparam_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_reply_full(struct msg_interface_setparam_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TPlane(void);
__attribute__ ((unused))
static void marshall_struct_AL_TPlane(struct AL_TPlane *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TPlane(struct AL_TPlane *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_req(struct msg_interface_put_display_picture_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_req(struct msg_interface_put_display_picture_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_req_full(struct msg_interface_put_display_picture_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_req_full(struct msg_interface_put_display_picture_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_reply(struct msg_interface_put_display_picture_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_reply(struct msg_interface_put_display_picture_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_reply_full(struct msg_interface_put_display_picture_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_reply_full(struct msg_interface_put_display_picture_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TPicFormat(void);
__attribute__ ((unused))
static void marshall_struct_AL_TPicFormat(struct AL_TPicFormat *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TPicFormat(struct AL_TPicFormat *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_req(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_req(struct msg_interface_configure_output_settings_req *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_req(struct msg_interface_configure_output_settings_req *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_req_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_req_full(struct msg_interface_configure_output_settings_req_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_req_full(struct msg_interface_configure_output_settings_req_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_reply(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_reply(struct msg_interface_configure_output_settings_reply *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_reply(struct msg_interface_configure_output_settings_reply *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_reply_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_reply_full(struct msg_interface_configure_output_settings_reply_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_reply_full(struct msg_interface_configure_output_settings_reply_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_bitstream_buffer_refcount(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_bitstream_buffer_refcount(struct msg_interface_evt_bitstream_buffer_refcount *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount(struct msg_interface_evt_bitstream_buffer_refcount *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_bitstream_buffer_refcount_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_bitstream_buffer_refcount_full(struct msg_interface_evt_bitstream_buffer_refcount_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount_full(struct msg_interface_evt_bitstream_buffer_refcount_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_picture_refcount(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_picture_refcount(struct msg_interface_evt_display_picture_refcount *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_picture_refcount(struct msg_interface_evt_display_picture_refcount *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_picture_refcount_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_picture_refcount_full(struct msg_interface_evt_display_picture_refcount_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_picture_refcount_full(struct msg_interface_evt_display_picture_refcount_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TCropInfo(void);
__attribute__ ((unused))
static void marshall_struct_AL_TCropInfo(struct AL_TCropInfo *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TCropInfo(struct AL_TCropInfo *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_resolution_found(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_resolution_found(struct msg_interface_evt_resolution_found *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_resolution_found(struct msg_interface_evt_resolution_found *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_resolution_found_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_resolution_found_full(struct msg_interface_evt_resolution_found_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_resolution_found_full(struct msg_interface_evt_resolution_found_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDecRiscvMetaHandle(void);
__attribute__ ((unused))
static void marshall_struct_AL_TDecRiscvMetaHandle(struct AL_TDecRiscvMetaHandle *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TDecRiscvMetaHandle(struct AL_TDecRiscvMetaHandle *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_parsing(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_parsing(struct msg_interface_evt_end_parsing *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_parsing(struct msg_interface_evt_end_parsing *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_parsing_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_parsing_full(struct msg_interface_evt_end_parsing_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_parsing_full(struct msg_interface_evt_end_parsing_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_decoding(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_decoding(struct msg_interface_evt_end_decoding *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_decoding(struct msg_interface_evt_end_decoding *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_decoding_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_decoding_full(struct msg_interface_evt_end_decoding_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_decoding_full(struct msg_interface_evt_end_decoding_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TInfoDecode(void);
__attribute__ ((unused))
static void marshall_struct_AL_TInfoDecode(struct AL_TInfoDecode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TInfoDecode(struct AL_TInfoDecode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display(struct msg_interface_evt_display *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display(struct msg_interface_evt_display *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_full(struct msg_interface_evt_display_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_full(struct msg_interface_evt_display_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TChromaCoordinates(void);
__attribute__ ((unused))
static void marshall_struct_AL_TChromaCoordinates(struct AL_TChromaCoordinates *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TChromaCoordinates(struct AL_TChromaCoordinates *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TMasteringDisplayColourVolume(void);
__attribute__ ((unused))
static void marshall_struct_AL_TMasteringDisplayColourVolume(struct AL_TMasteringDisplayColourVolume *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TMasteringDisplayColourVolume(struct AL_TMasteringDisplayColourVolume *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TContentLightLevel(void);
__attribute__ ((unused))
static void marshall_struct_AL_TContentLightLevel(struct AL_TContentLightLevel *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TContentLightLevel(struct AL_TContentLightLevel *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TAlternativeTransferCharacteristics(void);
__attribute__ ((unused))
static void marshall_struct_AL_TAlternativeTransferCharacteristics(struct AL_TAlternativeTransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TAlternativeTransferCharacteristics(struct AL_TAlternativeTransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindow_ST2094_10(void);
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindow_ST2094_10(struct AL_TProcessingWindow_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindow_ST2094_10(struct AL_TProcessingWindow_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TTImageCharacteristics_ST2094_10(void);
__attribute__ ((unused))
static void marshall_struct_AL_TTImageCharacteristics_ST2094_10(struct AL_TTImageCharacteristics_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TTImageCharacteristics_ST2094_10(struct AL_TTImageCharacteristics_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TManualAdjustment_ST2094_10(void);
__attribute__ ((unused))
static void marshall_struct_AL_TManualAdjustment_ST2094_10(struct AL_TManualAdjustment_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TManualAdjustment_ST2094_10(struct AL_TManualAdjustment_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDynamicMeta_ST2094_10(void);
__attribute__ ((unused))
static void marshall_struct_AL_TDynamicMeta_ST2094_10(struct AL_TDynamicMeta_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TDynamicMeta_ST2094_10(struct AL_TDynamicMeta_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindow_ST2094_1(void);
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindow_ST2094_1(struct AL_TProcessingWindow_ST2094_1 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindow_ST2094_1(struct AL_TProcessingWindow_ST2094_1 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindow_ST2094_40(void);
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindow_ST2094_40(struct AL_TProcessingWindow_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindow_ST2094_40(struct AL_TProcessingWindow_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDisplayPeakLuminance_ST2094_40(void);
__attribute__ ((unused))
static void marshall_struct_AL_TDisplayPeakLuminance_ST2094_40(struct AL_TDisplayPeakLuminance_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TDisplayPeakLuminance_ST2094_40(struct AL_TDisplayPeakLuminance_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TTargetedSystemDisplay_ST2094_40(void);
__attribute__ ((unused))
static void marshall_struct_AL_TTargetedSystemDisplay_ST2094_40(struct AL_TTargetedSystemDisplay_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TTargetedSystemDisplay_ST2094_40(struct AL_TTargetedSystemDisplay_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TToneMapping_ST2094_40(void);
__attribute__ ((unused))
static void marshall_struct_AL_TToneMapping_ST2094_40(struct AL_TToneMapping_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TToneMapping_ST2094_40(struct AL_TToneMapping_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindowTransform_ST2094_40(void);
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindowTransform_ST2094_40(struct AL_TProcessingWindowTransform_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindowTransform_ST2094_40(struct AL_TProcessingWindowTransform_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDynamicMeta_ST2094_40(void);
__attribute__ ((unused))
static void marshall_struct_AL_TDynamicMeta_ST2094_40(struct AL_TDynamicMeta_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_TDynamicMeta_ST2094_40(struct AL_TDynamicMeta_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_AL_THDRSEIs(void);
__attribute__ ((unused))
static void marshall_struct_AL_THDRSEIs(struct AL_THDRSEIs *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_AL_THDRSEIs(struct AL_THDRSEIs *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_with_hdr(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_with_hdr(struct msg_interface_evt_display_with_hdr *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_with_hdr(struct msg_interface_evt_display_with_hdr *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_with_hdr_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_with_hdr_full(struct msg_interface_evt_display_with_hdr_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_with_hdr_full(struct msg_interface_evt_display_with_hdr_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_buf(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_buf(struct msg_interface_evt_sei_buf *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_buf(struct msg_interface_evt_sei_buf *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_buf_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_buf_full(struct msg_interface_evt_sei_buf_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_buf_full(struct msg_interface_evt_sei_buf_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_msg(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_msg(struct msg_interface_evt_sei_msg *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_msg(struct msg_interface_evt_sei_msg *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_msg_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_msg_full(struct msg_interface_evt_sei_msg_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_msg_full(struct msg_interface_evt_sei_msg_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_error(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_error(struct msg_interface_evt_error *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_error(struct msg_interface_evt_error *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_error_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_error_full(struct msg_interface_evt_error_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_error_full(struct msg_interface_evt_error_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_destroy_marker(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_destroy_marker(struct msg_interface_evt_destroy_marker *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_destroy_marker(struct msg_interface_evt_destroy_marker *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_destroy_marker_full(void);
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_destroy_marker_full(struct msg_interface_evt_destroy_marker_full *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_destroy_marker_full(struct msg_interface_evt_destroy_marker_full *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_ECodec(void);
__attribute__ ((unused))
static void marshall_enum_AL_ECodec(enum AL_ECodec *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_ECodec(enum AL_ECodec *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EFbStorageMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_EFbStorageMode(enum AL_EFbStorageMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EFbStorageMode(enum AL_EFbStorageMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDecUnit(void);
__attribute__ ((unused))
static void marshall_enum_AL_EDecUnit(enum AL_EDecUnit *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EDecUnit(enum AL_EDecUnit *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDpbMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_EDpbMode(enum AL_EDpbMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EDpbMode(enum AL_EDpbMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EChromaMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_EChromaMode(enum AL_EChromaMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EChromaMode(enum AL_EChromaMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EProfile(void);
__attribute__ ((unused))
static void marshall_enum_AL_EProfile(enum AL_EProfile *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EProfile(enum AL_EProfile *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_ESequenceMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_ESequenceMode(enum AL_ESequenceMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_ESequenceMode(enum AL_ESequenceMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDecInputMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_EDecInputMode(enum AL_EDecInputMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EDecInputMode(enum AL_EDecInputMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_ETrackDmaMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_ETrackDmaMode(enum AL_ETrackDmaMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_ETrackDmaMode(enum AL_ETrackDmaMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_ERR(void);
__attribute__ ((unused))
static void marshall_enum_AL_ERR(enum AL_ERR *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_ERR(enum AL_ERR *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EAlphaMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_EAlphaMode(enum AL_EAlphaMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EAlphaMode(enum AL_EAlphaMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EPlaneMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_EPlaneMode(enum AL_EPlaneMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EPlaneMode(enum AL_EPlaneMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EComponentOrder(void);
__attribute__ ((unused))
static void marshall_enum_AL_EComponentOrder(enum AL_EComponentOrder *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EComponentOrder(enum AL_EComponentOrder *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_ESamplePackMode(void);
__attribute__ ((unused))
static void marshall_enum_AL_ESamplePackMode(enum AL_ESamplePackMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_ESamplePackMode(enum AL_ESamplePackMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDecHandleState(void);
__attribute__ ((unused))
static void marshall_enum_AL_EDecHandleState(enum AL_EDecHandleState *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EDecHandleState(enum AL_EDecHandleState *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EPicStruct(void);
__attribute__ ((unused))
static void marshall_enum_AL_EPicStruct(enum AL_EPicStruct *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EPicStruct(enum AL_EPicStruct *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EOutputType(void);
__attribute__ ((unused))
static void marshall_enum_AL_EOutputType(enum AL_EOutputType *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EOutputType(enum AL_EOutputType *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EColourDescription(void);
__attribute__ ((unused))
static void marshall_enum_AL_EColourDescription(enum AL_EColourDescription *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EColourDescription(enum AL_EColourDescription *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_ETransferCharacteristics(void);
__attribute__ ((unused))
static void marshall_enum_AL_ETransferCharacteristics(enum AL_ETransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_ETransferCharacteristics(enum AL_ETransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_enum_AL_EColourMatrixCoefficients(void);
__attribute__ ((unused))
static void marshall_enum_AL_EColourMatrixCoefficients(enum AL_EColourMatrixCoefficients *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_enum_AL_EColourMatrixCoefficients(enum AL_EColourMatrixCoefficients *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_ECodec(void);
__attribute__ ((unused))
static void marshall_AL_ECodec(AL_ECodec *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_ECodec(AL_ECodec *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EFbStorageMode(void);
__attribute__ ((unused))
static void marshall_AL_EFbStorageMode(AL_EFbStorageMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EFbStorageMode(AL_EFbStorageMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EDecUnit(void);
__attribute__ ((unused))
static void marshall_AL_EDecUnit(AL_EDecUnit *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EDecUnit(AL_EDecUnit *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EDpbMode(void);
__attribute__ ((unused))
static void marshall_AL_EDpbMode(AL_EDpbMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EDpbMode(AL_EDpbMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TDimension(void);
__attribute__ ((unused))
static void marshall_AL_TDimension(AL_TDimension *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TDimension(AL_TDimension *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EChromaMode(void);
__attribute__ ((unused))
static void marshall_AL_EChromaMode(AL_EChromaMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EChromaMode(AL_EChromaMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EProfile(void);
__attribute__ ((unused))
static void marshall_AL_EProfile(AL_EProfile *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EProfile(AL_EProfile *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_ESequenceMode(void);
__attribute__ ((unused))
static void marshall_AL_ESequenceMode(AL_ESequenceMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_ESequenceMode(AL_ESequenceMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TStreamSettings(void);
__attribute__ ((unused))
static void marshall_AL_TStreamSettings(AL_TStreamSettings *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TStreamSettings(AL_TStreamSettings *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TPosition(void);
__attribute__ ((unused))
static void marshall_AL_TPosition(AL_TPosition *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TPosition(AL_TPosition *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EDecInputMode(void);
__attribute__ ((unused))
static void marshall_AL_EDecInputMode(AL_EDecInputMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EDecInputMode(AL_EDecInputMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_ETrackDmaMode(void);
__attribute__ ((unused))
static void marshall_AL_ETrackDmaMode(AL_ETrackDmaMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_ETrackDmaMode(AL_ETrackDmaMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TDecSettings(void);
__attribute__ ((unused))
static void marshall_AL_TDecSettings(AL_TDecSettings *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TDecSettings(AL_TDecSettings *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_ERR(void);
__attribute__ ((unused))
static void marshall_AL_ERR(AL_ERR *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_ERR(AL_ERR *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TChunkInfo(void);
__attribute__ ((unused))
static void marshall_AL_TChunkInfo(AL_TChunkInfo *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TChunkInfo(AL_TChunkInfo *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TPlane(void);
__attribute__ ((unused))
static void marshall_AL_TPlane(AL_TPlane *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TPlane(AL_TPlane *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_TFourCC(void);
__attribute__ ((unused))
static void marshall_TFourCC(TFourCC *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_TFourCC(TFourCC *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EAlphaMode(void);
__attribute__ ((unused))
static void marshall_AL_EAlphaMode(AL_EAlphaMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EAlphaMode(AL_EAlphaMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EPlaneMode(void);
__attribute__ ((unused))
static void marshall_AL_EPlaneMode(AL_EPlaneMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EPlaneMode(AL_EPlaneMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EComponentOrder(void);
__attribute__ ((unused))
static void marshall_AL_EComponentOrder(AL_EComponentOrder *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EComponentOrder(AL_EComponentOrder *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_ESamplePackMode(void);
__attribute__ ((unused))
static void marshall_AL_ESamplePackMode(AL_ESamplePackMode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_ESamplePackMode(AL_ESamplePackMode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TPicFormat(void);
__attribute__ ((unused))
static void marshall_AL_TPicFormat(AL_TPicFormat *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TPicFormat(AL_TPicFormat *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TCropInfo(void);
__attribute__ ((unused))
static void marshall_AL_TCropInfo(AL_TCropInfo *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TCropInfo(AL_TCropInfo *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EDecHandleState(void);
__attribute__ ((unused))
static void marshall_AL_EDecHandleState(AL_EDecHandleState *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EDecHandleState(AL_EDecHandleState *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_PTR64(void);
__attribute__ ((unused))
static void marshall_AL_PTR64(AL_PTR64 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_PTR64(AL_PTR64 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TDecRiscvHandle(void);
__attribute__ ((unused))
static void marshall_AL_TDecRiscvHandle(AL_TDecRiscvHandle *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TDecRiscvHandle(AL_TDecRiscvHandle *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EPicStruct(void);
__attribute__ ((unused))
static void marshall_AL_EPicStruct(AL_EPicStruct *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EPicStruct(AL_EPicStruct *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_64U(void);
__attribute__ ((unused))
static void marshall_AL_64U(AL_64U *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_64U(AL_64U *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EOutputType(void);
__attribute__ ((unused))
static void marshall_AL_EOutputType(AL_EOutputType *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EOutputType(AL_EOutputType *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TInfoDecode(void);
__attribute__ ((unused))
static void marshall_AL_TInfoDecode(AL_TInfoDecode *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TInfoDecode(AL_TInfoDecode *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EColourDescription(void);
__attribute__ ((unused))
static void marshall_AL_EColourDescription(AL_EColourDescription *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EColourDescription(AL_EColourDescription *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_ETransferCharacteristics(void);
__attribute__ ((unused))
static void marshall_AL_ETransferCharacteristics(AL_ETransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_ETransferCharacteristics(AL_ETransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_EColourMatrixCoefficients(void);
__attribute__ ((unused))
static void marshall_AL_EColourMatrixCoefficients(AL_EColourMatrixCoefficients *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_EColourMatrixCoefficients(AL_EColourMatrixCoefficients *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TChromaCoordinates(void);
__attribute__ ((unused))
static void marshall_AL_TChromaCoordinates(AL_TChromaCoordinates *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TChromaCoordinates(AL_TChromaCoordinates *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TMasteringDisplayColourVolume(void);
__attribute__ ((unused))
static void marshall_AL_TMasteringDisplayColourVolume(AL_TMasteringDisplayColourVolume *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TMasteringDisplayColourVolume(AL_TMasteringDisplayColourVolume *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TContentLightLevel(void);
__attribute__ ((unused))
static void marshall_AL_TContentLightLevel(AL_TContentLightLevel *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TContentLightLevel(AL_TContentLightLevel *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TAlternativeTransferCharacteristics(void);
__attribute__ ((unused))
static void marshall_AL_TAlternativeTransferCharacteristics(AL_TAlternativeTransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TAlternativeTransferCharacteristics(AL_TAlternativeTransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindow_ST2094_10(void);
__attribute__ ((unused))
static void marshall_AL_TProcessingWindow_ST2094_10(AL_TProcessingWindow_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindow_ST2094_10(AL_TProcessingWindow_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TImageCharacteristics_ST2094_10(void);
__attribute__ ((unused))
static void marshall_AL_TImageCharacteristics_ST2094_10(AL_TImageCharacteristics_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TImageCharacteristics_ST2094_10(AL_TImageCharacteristics_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TManualAdjustment_ST2094_10(void);
__attribute__ ((unused))
static void marshall_AL_TManualAdjustment_ST2094_10(AL_TManualAdjustment_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TManualAdjustment_ST2094_10(AL_TManualAdjustment_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TDynamicMeta_ST2094_10(void);
__attribute__ ((unused))
static void marshall_AL_TDynamicMeta_ST2094_10(AL_TDynamicMeta_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TDynamicMeta_ST2094_10(AL_TDynamicMeta_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindow_ST2094_1(void);
__attribute__ ((unused))
static void marshall_AL_TProcessingWindow_ST2094_1(AL_TProcessingWindow_ST2094_1 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindow_ST2094_1(AL_TProcessingWindow_ST2094_1 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindow_ST2094_40(void);
__attribute__ ((unused))
static void marshall_AL_TProcessingWindow_ST2094_40(AL_TProcessingWindow_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindow_ST2094_40(AL_TProcessingWindow_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TDisplayPeakLuminance_ST2094_40(void);
__attribute__ ((unused))
static void marshall_AL_TDisplayPeakLuminance_ST2094_40(AL_TDisplayPeakLuminance_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TDisplayPeakLuminance_ST2094_40(AL_TDisplayPeakLuminance_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TTargetedSystemDisplay_ST2094_40(void);
__attribute__ ((unused))
static void marshall_AL_TTargetedSystemDisplay_ST2094_40(AL_TTargetedSystemDisplay_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TTargetedSystemDisplay_ST2094_40(AL_TTargetedSystemDisplay_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TToneMapping_ST2094_40(void);
__attribute__ ((unused))
static void marshall_AL_TToneMapping_ST2094_40(AL_TToneMapping_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TToneMapping_ST2094_40(AL_TToneMapping_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindowTransform_ST2094_40(void);
__attribute__ ((unused))
static void marshall_AL_TProcessingWindowTransform_ST2094_40(AL_TProcessingWindowTransform_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindowTransform_ST2094_40(AL_TProcessingWindowTransform_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_TDynamicMeta_ST2094_40(void);
__attribute__ ((unused))
static void marshall_AL_TDynamicMeta_ST2094_40(AL_TDynamicMeta_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_TDynamicMeta_ST2094_40(AL_TDynamicMeta_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static int32_t get_size_AL_THDRSEIs(void);
__attribute__ ((unused))
static void marshall_AL_THDRSEIs(AL_THDRSEIs *in, void (*write_cb)(int, void *, void *), void *arg);
__attribute__ ((unused))
static void unmarshall_AL_THDRSEIs(AL_THDRSEIs *in, void (*read_cb)(int, void *, void *), void *arg);

__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_header(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += 22 * get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_header(struct msg_interface_header *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->driver_client_handle, write_cb, arg);
	marshall_uint64_t(&in->driver_command_handle, write_cb, arg);
	marshall_uint16_t(&in->type, write_cb, arg);
	marshall_uint16_t(&in->payload_len, write_cb, arg);
	{
		uint16_t *padding__ptr__ = (uint16_t *)((uintptr_t)in->padding);
		for (int32_t i = 0; i < 22; i++)
			marshall_uint16_t(&padding__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_header(struct msg_interface_header *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->driver_client_handle, read_cb, arg);
	unmarshall_uint64_t(&in->driver_command_handle, read_cb, arg);
	unmarshall_uint16_t(&in->type, read_cb, arg);
	unmarshall_uint16_t(&in->payload_len, read_cb, arg);
	{
		uint16_t *padding__ptr__ = (uint16_t *)((uintptr_t)in->padding);
		for (int32_t i = 0; i < 22; i++)
			unmarshall_uint16_t(&padding__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_req(struct msg_interface_get_cma_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->uSize, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_req(struct msg_interface_get_cma_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->uSize, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_cma_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_req_full(struct msg_interface_get_cma_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_cma_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_req_full(struct msg_interface_get_cma_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_cma_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_reply(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_reply(struct msg_interface_get_cma_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->phyAddr, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_reply(struct msg_interface_get_cma_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->phyAddr, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_cma_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_cma_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_cma_reply_full(struct msg_interface_get_cma_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_cma_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_cma_reply_full(struct msg_interface_get_cma_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_cma_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_req(struct msg_interface_put_cma_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->phyAddr, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_req(struct msg_interface_put_cma_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->phyAddr, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_put_cma_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_req_full(struct msg_interface_put_cma_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_put_cma_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_req_full(struct msg_interface_put_cma_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_put_cma_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_reply(void)
{
	int res = 0;

	res += get_size_int64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_reply(struct msg_interface_put_cma_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int64_t(&in->ret, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_reply(struct msg_interface_put_cma_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int64_t(&in->ret, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_cma_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_put_cma_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_cma_reply_full(struct msg_interface_put_cma_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_put_cma_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_cma_reply_full(struct msg_interface_put_cma_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_put_cma_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_req(void)
{
	int res = 0;

	res += get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_req(struct msg_interface_perf_info_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint8_t(&in->isProfile, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_req(struct msg_interface_perf_info_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint8_t(&in->isProfile, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_perf_info_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_req_full(struct msg_interface_perf_info_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_perf_info_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_req_full(struct msg_interface_perf_info_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_perf_info_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_reply(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_reply(struct msg_interface_perf_info_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->offset, write_cb, arg);
	marshall_uint32_t(&in->size, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_reply(struct msg_interface_perf_info_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->offset, read_cb, arg);
	unmarshall_uint32_t(&in->size, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_perf_info_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_perf_info_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_perf_info_reply_full(struct msg_interface_perf_info_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_perf_info_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_perf_info_reply_full(struct msg_interface_perf_info_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_perf_info_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_write_req(void)
{
	int res = 0;

	res += get_size_int32_t();
	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_write_req(struct msg_interface_write_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int32_t(&in->fd, write_cb, arg);
	marshall_uint32_t(&in->len, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_write_req(struct msg_interface_write_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int32_t(&in->fd, read_cb, arg);
	unmarshall_uint32_t(&in->len, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_write_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_write_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_write_req_full(struct msg_interface_write_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_write_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_write_req_full(struct msg_interface_write_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_write_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TChunkInfo(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TChunkInfo(struct AL_TChunkInfo *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->pAddr, write_cb, arg);
	marshall_uint64_t(&in->uSize, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TChunkInfo(struct AL_TChunkInfo *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->pAddr, read_cb, arg);
	unmarshall_uint64_t(&in->uSize, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDimension(void)
{
	int res = 0;

	res += get_size_int32_t();
	res += get_size_int32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TDimension(struct AL_TDimension *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int32_t(&in->iWidth, write_cb, arg);
	marshall_int32_t(&in->iHeight, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TDimension(struct AL_TDimension *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int32_t(&in->iWidth, read_cb, arg);
	unmarshall_int32_t(&in->iHeight, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TStreamSettings(void)
{
	int res = 0;

	res += get_size_AL_TDimension();
	res += get_size_AL_EChromaMode();
	res += get_size_int32_t();
	res += get_size_int32_t();
	res += get_size_AL_EProfile();
	res += get_size_AL_ESequenceMode();
	res += get_size__Bool();
	res += get_size__Bool();
	res += get_size_uint32_t();
	res += get_size_int32_t();
	res += get_size_int32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TStreamSettings(struct AL_TStreamSettings *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_TDimension(&in->tDim, write_cb, arg);
	marshall_AL_EChromaMode(&in->eChroma, write_cb, arg);
	marshall_int32_t(&in->iBitDepth, write_cb, arg);
	marshall_int32_t(&in->iLevel, write_cb, arg);
	marshall_AL_EProfile(&in->eProfile, write_cb, arg);
	marshall_AL_ESequenceMode(&in->eSequenceMode, write_cb, arg);
	marshall__Bool(&in->bDecodeIntraOnly, write_cb, arg);
	marshall__Bool(&in->bDecodeRefOnly, write_cb, arg);
	marshall_uint32_t(&in->uTemporalLayer, write_cb, arg);
	marshall_int32_t(&in->iMaxRef, write_cb, arg);
	marshall_int32_t(&in->uNumInstances, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TStreamSettings(struct AL_TStreamSettings *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_TDimension(&in->tDim, read_cb, arg);
	unmarshall_AL_EChromaMode(&in->eChroma, read_cb, arg);
	unmarshall_int32_t(&in->iBitDepth, read_cb, arg);
	unmarshall_int32_t(&in->iLevel, read_cb, arg);
	unmarshall_AL_EProfile(&in->eProfile, read_cb, arg);
	unmarshall_AL_ESequenceMode(&in->eSequenceMode, read_cb, arg);
	unmarshall__Bool(&in->bDecodeIntraOnly, read_cb, arg);
	unmarshall__Bool(&in->bDecodeRefOnly, read_cb, arg);
	unmarshall_uint32_t(&in->uTemporalLayer, read_cb, arg);
	unmarshall_int32_t(&in->iMaxRef, read_cb, arg);
	unmarshall_int32_t(&in->uNumInstances, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TPosition(void)
{
	int res = 0;

	res += get_size_int32_t();
	res += get_size_int32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TPosition(struct AL_TPosition *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int32_t(&in->iX, write_cb, arg);
	marshall_int32_t(&in->iY, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TPosition(struct AL_TPosition *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int32_t(&in->iX, read_cb, arg);
	unmarshall_int32_t(&in->iY, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDecSettings(void)
{
	int res = 0;

	res += get_size_int32_t();
	res += get_size_int32_t();
	res += get_size_uint8_t();
	res += get_size__Bool();
	res += get_size__Bool();
	res += get_size_uint32_t();
	res += get_size_uint32_t();
	res += get_size_AL_ECodec();
	res += get_size__Bool();
	res += get_size_uint8_t();
	res += get_size__Bool();
	res += get_size__Bool();
	res += get_size__Bool();
	res += get_size_uint16_t();
	res += get_size__Bool();
	res += get_size_AL_EFbStorageMode();
	res += get_size_AL_EDecUnit();
	res += get_size_AL_EDpbMode();
	res += get_size_AL_TStreamSettings();
	res += get_size_AL_TPosition();
	res += get_size__Bool();
	res += get_size_uint32_t();
	res += get_size__Bool();
	res += get_size_AL_EDecInputMode();
	res += get_size_AL_ETrackDmaMode();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TDecSettings(struct AL_TDecSettings *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int32_t(&in->iStackSize, write_cb, arg);
	marshall_int32_t(&in->iStreamBufSize, write_cb, arg);
	marshall_uint8_t(&in->uNumCore, write_cb, arg);
	marshall__Bool(&in->bForceMultipleDec1PerFrame, write_cb, arg);
	marshall__Bool(&in->bNonRealtime, write_cb, arg);
	marshall_uint32_t(&in->uFrameRate, write_cb, arg);
	marshall_uint32_t(&in->uClkRatio, write_cb, arg);
	marshall_AL_ECodec(&in->eCodec, write_cb, arg);
	marshall__Bool(&in->bParallelWPP, write_cb, arg);
	marshall_uint8_t(&in->uDDRWidth, write_cb, arg);
	marshall__Bool(&in->bDisableCache, write_cb, arg);
	marshall__Bool(&in->bLowLat, write_cb, arg);
	marshall__Bool(&in->bForceFrameRate, write_cb, arg);
	marshall_uint16_t(&in->uConcealMaxFps, write_cb, arg);
	marshall__Bool(&in->bFrameBufferCompression, write_cb, arg);
	marshall_AL_EFbStorageMode(&in->eFBStorageMode, write_cb, arg);
	marshall_AL_EDecUnit(&in->eDecUnit, write_cb, arg);
	marshall_AL_EDpbMode(&in->eDpbMode, write_cb, arg);
	marshall_AL_TStreamSettings(&in->tStream, write_cb, arg);
	marshall_AL_TPosition(&in->tOutputPosition, write_cb, arg);
	marshall__Bool(&in->bUseIFramesAsSyncPoint, write_cb, arg);
	marshall_uint32_t(&in->uNumBuffersHeldByNextComponent, write_cb, arg);
	marshall__Bool(&in->bUseEarlyCallback, write_cb, arg);
	marshall_AL_EDecInputMode(&in->eInputMode, write_cb, arg);
	marshall_AL_ETrackDmaMode(&in->eTrackDmaMode, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TDecSettings(struct AL_TDecSettings *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int32_t(&in->iStackSize, read_cb, arg);
	unmarshall_int32_t(&in->iStreamBufSize, read_cb, arg);
	unmarshall_uint8_t(&in->uNumCore, read_cb, arg);
	unmarshall__Bool(&in->bForceMultipleDec1PerFrame, read_cb, arg);
	unmarshall__Bool(&in->bNonRealtime, read_cb, arg);
	unmarshall_uint32_t(&in->uFrameRate, read_cb, arg);
	unmarshall_uint32_t(&in->uClkRatio, read_cb, arg);
	unmarshall_AL_ECodec(&in->eCodec, read_cb, arg);
	unmarshall__Bool(&in->bParallelWPP, read_cb, arg);
	unmarshall_uint8_t(&in->uDDRWidth, read_cb, arg);
	unmarshall__Bool(&in->bDisableCache, read_cb, arg);
	unmarshall__Bool(&in->bLowLat, read_cb, arg);
	unmarshall__Bool(&in->bForceFrameRate, read_cb, arg);
	unmarshall_uint16_t(&in->uConcealMaxFps, read_cb, arg);
	unmarshall__Bool(&in->bFrameBufferCompression, read_cb, arg);
	unmarshall_AL_EFbStorageMode(&in->eFBStorageMode, read_cb, arg);
	unmarshall_AL_EDecUnit(&in->eDecUnit, read_cb, arg);
	unmarshall_AL_EDpbMode(&in->eDpbMode, read_cb, arg);
	unmarshall_AL_TStreamSettings(&in->tStream, read_cb, arg);
	unmarshall_AL_TPosition(&in->tOutputPosition, read_cb, arg);
	unmarshall__Bool(&in->bUseIFramesAsSyncPoint, read_cb, arg);
	unmarshall_uint32_t(&in->uNumBuffersHeldByNextComponent, read_cb, arg);
	unmarshall__Bool(&in->bUseEarlyCallback, read_cb, arg);
	unmarshall_AL_EDecInputMode(&in->eInputMode, read_cb, arg);
	unmarshall_AL_ETrackDmaMode(&in->eTrackDmaMode, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_req(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_AL_TDecSettings();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_req(struct msg_interface_create_decoder_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_AL_TDecSettings(&in->settings, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_req(struct msg_interface_create_decoder_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_AL_TDecSettings(&in->settings, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_create_decoder_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_req_full(struct msg_interface_create_decoder_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_create_decoder_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_req_full(struct msg_interface_create_decoder_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_create_decoder_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_reply(void)
{
	int res = 0;

	res += get_size_AL_ERR();
	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_reply(struct msg_interface_create_decoder_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_ERR(&in->eRet, write_cb, arg);
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_reply(struct msg_interface_create_decoder_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_ERR(&in->eRet, read_cb, arg);
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_create_decoder_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_create_decoder_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_create_decoder_reply_full(struct msg_interface_create_decoder_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_create_decoder_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_create_decoder_reply_full(struct msg_interface_create_decoder_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_create_decoder_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_req(struct msg_interface_destroy_decoder_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_req(struct msg_interface_destroy_decoder_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_destroy_decoder_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_req_full(struct msg_interface_destroy_decoder_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_destroy_decoder_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_req_full(struct msg_interface_destroy_decoder_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_destroy_decoder_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_reply(void)
{
	int res = 0;

	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_reply(struct msg_interface_destroy_decoder_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint32_t(&in->unused, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_reply(struct msg_interface_destroy_decoder_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint32_t(&in->unused, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_destroy_decoder_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_destroy_decoder_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_destroy_decoder_reply_full(struct msg_interface_destroy_decoder_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_destroy_decoder_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_destroy_decoder_reply_full(struct msg_interface_destroy_decoder_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_destroy_decoder_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_req(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_req(struct msg_interface_push_bitstream_buffer_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
	marshall_uint64_t(&in->pBuf, write_cb, arg);
	marshall_uint64_t(&in->pAddr, write_cb, arg);
	marshall_uint64_t(&in->uSize, write_cb, arg);
	marshall_uint64_t(&in->uBufferSize, write_cb, arg);
	marshall_uint8_t(&in->uFlags, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_req(struct msg_interface_push_bitstream_buffer_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
	unmarshall_uint64_t(&in->pBuf, read_cb, arg);
	unmarshall_uint64_t(&in->pAddr, read_cb, arg);
	unmarshall_uint64_t(&in->uSize, read_cb, arg);
	unmarshall_uint64_t(&in->uBufferSize, read_cb, arg);
	unmarshall_uint8_t(&in->uFlags, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_push_bitstream_buffer_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_req_full(struct msg_interface_push_bitstream_buffer_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_push_bitstream_buffer_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_req_full(struct msg_interface_push_bitstream_buffer_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_push_bitstream_buffer_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_reply(void)
{
	int res = 0;

	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_reply(struct msg_interface_push_bitstream_buffer_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->bSuccess, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_reply(struct msg_interface_push_bitstream_buffer_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->bSuccess, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_push_bitstream_buffer_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_push_bitstream_buffer_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_push_bitstream_buffer_reply_full(struct msg_interface_push_bitstream_buffer_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_push_bitstream_buffer_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_push_bitstream_buffer_reply_full(struct msg_interface_push_bitstream_buffer_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_push_bitstream_buffer_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_req(struct msg_interface_flush_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_req(struct msg_interface_flush_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_flush_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_req_full(struct msg_interface_flush_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_flush_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_req_full(struct msg_interface_flush_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_flush_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_reply(void)
{
	int res = 0;

	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_reply(struct msg_interface_flush_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint32_t(&in->unused, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_reply(struct msg_interface_flush_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint32_t(&in->unused, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_flush_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_flush_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_flush_reply_full(struct msg_interface_flush_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_flush_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_flush_reply_full(struct msg_interface_flush_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_flush_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_req(struct msg_interface_get_maxdepth_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_req(struct msg_interface_get_maxdepth_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_maxdepth_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_req_full(struct msg_interface_get_maxdepth_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_maxdepth_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_req_full(struct msg_interface_get_maxdepth_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_maxdepth_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_reply(void)
{
	int res = 0;

	res += get_size_int32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_reply(struct msg_interface_get_maxdepth_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int32_t(&in->iMaxDepth, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_reply(struct msg_interface_get_maxdepth_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int32_t(&in->iMaxDepth, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_maxdepth_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_maxdepth_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_maxdepth_reply_full(struct msg_interface_get_maxdepth_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_maxdepth_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_maxdepth_reply_full(struct msg_interface_get_maxdepth_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_maxdepth_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_req(struct msg_interface_get_codec_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_req(struct msg_interface_get_codec_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_codec_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_req_full(struct msg_interface_get_codec_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_codec_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_req_full(struct msg_interface_get_codec_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_codec_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_reply(void)
{
	int res = 0;

	res += get_size_AL_ECodec();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_reply(struct msg_interface_get_codec_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_ECodec(&in->eCodec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_reply(struct msg_interface_get_codec_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_ECodec(&in->eCodec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_codec_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_codec_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_codec_reply_full(struct msg_interface_get_codec_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_codec_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_codec_reply_full(struct msg_interface_get_codec_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_codec_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_req(struct msg_interface_get_last_error_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_req(struct msg_interface_get_last_error_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_last_error_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_req_full(struct msg_interface_get_last_error_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_last_error_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_req_full(struct msg_interface_get_last_error_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_last_error_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_reply(void)
{
	int res = 0;

	res += get_size_AL_ERR();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_reply(struct msg_interface_get_last_error_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_ERR(&in->eLastError, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_reply(struct msg_interface_get_last_error_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_ERR(&in->eLastError, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_get_last_error_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_get_last_error_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_get_last_error_reply_full(struct msg_interface_get_last_error_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_get_last_error_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_get_last_error_reply_full(struct msg_interface_get_last_error_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_get_last_error_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_req(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_req(struct msg_interface_preallocate_buffers_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_req(struct msg_interface_preallocate_buffers_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_preallocate_buffers_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_req_full(struct msg_interface_preallocate_buffers_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_preallocate_buffers_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_req_full(struct msg_interface_preallocate_buffers_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_preallocate_buffers_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_reply(void)
{
	int res = 0;

	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_reply(struct msg_interface_preallocate_buffers_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->bSuccess, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_reply(struct msg_interface_preallocate_buffers_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->bSuccess, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_preallocate_buffers_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_preallocate_buffers_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_preallocate_buffers_reply_full(struct msg_interface_preallocate_buffers_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_preallocate_buffers_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_preallocate_buffers_reply_full(struct msg_interface_preallocate_buffers_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_preallocate_buffers_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_req(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_req(struct msg_interface_setparam_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
	marshall__Bool(&in->bForceCleanBuffers, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_req(struct msg_interface_setparam_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
	unmarshall__Bool(&in->bForceCleanBuffers, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_setparam_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_req_full(struct msg_interface_setparam_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_setparam_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_req_full(struct msg_interface_setparam_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_setparam_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_reply(void)
{
	int res = 0;

	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_reply(struct msg_interface_setparam_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint32_t(&in->unused, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_reply(struct msg_interface_setparam_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint32_t(&in->unused, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_setparam_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_setparam_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_setparam_reply_full(struct msg_interface_setparam_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_setparam_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_setparam_reply_full(struct msg_interface_setparam_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_setparam_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TPlane(void)
{
	int res = 0;

	res += get_size_int32_t();
	res += get_size_int32_t();
	res += get_size_int32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TPlane(struct AL_TPlane *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_int32_t(&in->iChunkIdx, write_cb, arg);
	marshall_int32_t(&in->iOffset, write_cb, arg);
	marshall_int32_t(&in->iPitch, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TPlane(struct AL_TPlane *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_int32_t(&in->iChunkIdx, read_cb, arg);
	unmarshall_int32_t(&in->iOffset, read_cb, arg);
	unmarshall_int32_t(&in->iPitch, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_req(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += 6 * get_size_AL_TChunkInfo();
	res += get_size_AL_TDimension();
	res += 9 * get_size_AL_TPlane();
	res += get_size_TFourCC();
	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_req(struct msg_interface_put_display_picture_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
	marshall_uint64_t(&in->pDisplay, write_cb, arg);
	{
		AL_TChunkInfo *chunks__ptr__ = (AL_TChunkInfo *)((uintptr_t)in->chunks);
		for (int32_t i = 0; i < 6; i++)
			marshall_AL_TChunkInfo(&chunks__ptr__[i], write_cb, arg);
	}
	marshall_AL_TDimension(&in->tDim, write_cb, arg);
	{
		AL_TPlane *tPlanes__ptr__ = (AL_TPlane *)((uintptr_t)in->tPlanes);
		for (int32_t i = 0; i < 9; i++)
			marshall_AL_TPlane(&tPlanes__ptr__[i], write_cb, arg);
	}
	marshall_TFourCC(&in->tFourCC, write_cb, arg);
	marshall__Bool(&in->bHasHdrMeta, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_req(struct msg_interface_put_display_picture_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
	unmarshall_uint64_t(&in->pDisplay, read_cb, arg);
	{
		AL_TChunkInfo *chunks__ptr__ = (AL_TChunkInfo *)((uintptr_t)in->chunks);
		for (int32_t i = 0; i < 6; i++)
			unmarshall_AL_TChunkInfo(&chunks__ptr__[i], read_cb, arg);
	}
	unmarshall_AL_TDimension(&in->tDim, read_cb, arg);
	{
		AL_TPlane *tPlanes__ptr__ = (AL_TPlane *)((uintptr_t)in->tPlanes);
		for (int32_t i = 0; i < 9; i++)
			unmarshall_AL_TPlane(&tPlanes__ptr__[i], read_cb, arg);
	}
	unmarshall_TFourCC(&in->tFourCC, read_cb, arg);
	unmarshall__Bool(&in->bHasHdrMeta, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_put_display_picture_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_req_full(struct msg_interface_put_display_picture_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_put_display_picture_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_req_full(struct msg_interface_put_display_picture_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_put_display_picture_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_reply(void)
{
	int res = 0;

	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_reply(struct msg_interface_put_display_picture_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->bSuccess, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_reply(struct msg_interface_put_display_picture_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->bSuccess, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_put_display_picture_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_put_display_picture_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_put_display_picture_reply_full(struct msg_interface_put_display_picture_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_put_display_picture_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_put_display_picture_reply_full(struct msg_interface_put_display_picture_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_put_display_picture_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TPicFormat(void)
{
	int res = 0;

	res += get_size_AL_EChromaMode();
	res += get_size_AL_EAlphaMode();
	res += get_size_uint8_t();
	res += get_size_AL_EFbStorageMode();
	res += get_size_AL_EPlaneMode();
	res += get_size_AL_EComponentOrder();
	res += get_size_AL_ESamplePackMode();
	res += get_size__Bool();
	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TPicFormat(struct AL_TPicFormat *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_EChromaMode(&in->eChromaMode, write_cb, arg);
	marshall_AL_EAlphaMode(&in->eAlphaMode, write_cb, arg);
	marshall_uint8_t(&in->uBitDepth, write_cb, arg);
	marshall_AL_EFbStorageMode(&in->eStorageMode, write_cb, arg);
	marshall_AL_EPlaneMode(&in->ePlaneMode, write_cb, arg);
	marshall_AL_EComponentOrder(&in->eComponentOrder, write_cb, arg);
	marshall_AL_ESamplePackMode(&in->eSamplePackMode, write_cb, arg);
	marshall__Bool(&in->bCompressed, write_cb, arg);
	marshall__Bool(&in->bMSB, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TPicFormat(struct AL_TPicFormat *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_EChromaMode(&in->eChromaMode, read_cb, arg);
	unmarshall_AL_EAlphaMode(&in->eAlphaMode, read_cb, arg);
	unmarshall_uint8_t(&in->uBitDepth, read_cb, arg);
	unmarshall_AL_EFbStorageMode(&in->eStorageMode, read_cb, arg);
	unmarshall_AL_EPlaneMode(&in->ePlaneMode, read_cb, arg);
	unmarshall_AL_EComponentOrder(&in->eComponentOrder, read_cb, arg);
	unmarshall_AL_ESamplePackMode(&in->eSamplePackMode, read_cb, arg);
	unmarshall__Bool(&in->bCompressed, read_cb, arg);
	unmarshall__Bool(&in->bMSB, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_req(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size__Bool();
	res += get_size__Bool();
	res += get_size_AL_TPicFormat();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_req(struct msg_interface_configure_output_settings_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hDec, write_cb, arg);
	marshall_uint64_t(&in->pDisplay, write_cb, arg);
	marshall__Bool(&in->bCustomFormat, write_cb, arg);
	marshall__Bool(&in->bDisableFilmGrain, write_cb, arg);
	marshall_AL_TPicFormat(&in->tPicFormat, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_req(struct msg_interface_configure_output_settings_req *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hDec, read_cb, arg);
	unmarshall_uint64_t(&in->pDisplay, read_cb, arg);
	unmarshall__Bool(&in->bCustomFormat, read_cb, arg);
	unmarshall__Bool(&in->bDisableFilmGrain, read_cb, arg);
	unmarshall_AL_TPicFormat(&in->tPicFormat, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_req_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_configure_output_settings_req();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_req_full(struct msg_interface_configure_output_settings_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_configure_output_settings_req(&in->request, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_req_full(struct msg_interface_configure_output_settings_req_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_configure_output_settings_req(&in->request, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_reply(void)
{
	int res = 0;

	res += get_size__Bool();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_reply(struct msg_interface_configure_output_settings_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->bSuccess, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_reply(struct msg_interface_configure_output_settings_reply *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->bSuccess, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_configure_output_settings_reply_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_configure_output_settings_reply();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_configure_output_settings_reply_full(struct msg_interface_configure_output_settings_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_configure_output_settings_reply(&in->reply, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_configure_output_settings_reply_full(struct msg_interface_configure_output_settings_reply_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_configure_output_settings_reply(&in->reply, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_bitstream_buffer_refcount(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_bitstream_buffer_refcount(struct msg_interface_evt_bitstream_buffer_refcount *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->pBuf, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount(struct msg_interface_evt_bitstream_buffer_refcount *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->pBuf, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_bitstream_buffer_refcount_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_bitstream_buffer_refcount();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_bitstream_buffer_refcount_full(struct msg_interface_evt_bitstream_buffer_refcount_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_bitstream_buffer_refcount(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount_full(struct msg_interface_evt_bitstream_buffer_refcount_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_picture_refcount(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_picture_refcount(struct msg_interface_evt_display_picture_refcount *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->pDisplay, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_picture_refcount(struct msg_interface_evt_display_picture_refcount *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->pDisplay, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_picture_refcount_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_display_picture_refcount();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_picture_refcount_full(struct msg_interface_evt_display_picture_refcount_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_display_picture_refcount(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_picture_refcount_full(struct msg_interface_evt_display_picture_refcount_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_display_picture_refcount(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TCropInfo(void)
{
	int res = 0;

	res += get_size__Bool();
	res += get_size_uint32_t();
	res += get_size_uint32_t();
	res += get_size_uint32_t();
	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TCropInfo(struct AL_TCropInfo *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->bCropping, write_cb, arg);
	marshall_uint32_t(&in->uCropOffsetLeft, write_cb, arg);
	marshall_uint32_t(&in->uCropOffsetRight, write_cb, arg);
	marshall_uint32_t(&in->uCropOffsetTop, write_cb, arg);
	marshall_uint32_t(&in->uCropOffsetBottom, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TCropInfo(struct AL_TCropInfo *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->bCropping, read_cb, arg);
	unmarshall_uint32_t(&in->uCropOffsetLeft, read_cb, arg);
	unmarshall_uint32_t(&in->uCropOffsetRight, read_cb, arg);
	unmarshall_uint32_t(&in->uCropOffsetTop, read_cb, arg);
	unmarshall_uint32_t(&in->uCropOffsetBottom, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_resolution_found(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_int32_t();
	res += get_size_AL_TStreamSettings();
	res += get_size_AL_TCropInfo();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_resolution_found(struct msg_interface_evt_resolution_found *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_int32_t(&in->BufferNumber, write_cb, arg);
	marshall_AL_TStreamSettings(&in->settings, write_cb, arg);
	marshall_AL_TCropInfo(&in->cropInfo, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_resolution_found(struct msg_interface_evt_resolution_found *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_int32_t(&in->BufferNumber, read_cb, arg);
	unmarshall_AL_TStreamSettings(&in->settings, read_cb, arg);
	unmarshall_AL_TCropInfo(&in->cropInfo, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_resolution_found_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_resolution_found();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_resolution_found_full(struct msg_interface_evt_resolution_found_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_resolution_found(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_resolution_found_full(struct msg_interface_evt_resolution_found_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_resolution_found(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDecRiscvMetaHandle(void)
{
	int res = 0;

	res += get_size_AL_EDecHandleState();
	res += get_size_AL_PTR64();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TDecRiscvMetaHandle(struct AL_TDecRiscvMetaHandle *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_EDecHandleState(&in->eState, write_cb, arg);
	marshall_AL_PTR64(&in->pHandle, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TDecRiscvMetaHandle(struct AL_TDecRiscvMetaHandle *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_EDecHandleState(&in->eState, read_cb, arg);
	unmarshall_AL_PTR64(&in->pHandle, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_parsing(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_int32_t();
	res += get_size_int32_t();
	res += 32 * get_size_AL_TDecRiscvHandle();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_parsing(struct msg_interface_evt_end_parsing *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_uint64_t(&in->pParsedFrame, write_cb, arg);
	marshall_int32_t(&in->iParsingID, write_cb, arg);
	marshall_int32_t(&in->iNumHandles, write_cb, arg);
	{
		AL_TDecRiscvHandle *decHandles__ptr__ = (AL_TDecRiscvHandle *)((uintptr_t)in->decHandles);
		for (int32_t i = 0; i < 32; i++)
			marshall_AL_TDecRiscvHandle(&decHandles__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_parsing(struct msg_interface_evt_end_parsing *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_uint64_t(&in->pParsedFrame, read_cb, arg);
	unmarshall_int32_t(&in->iParsingID, read_cb, arg);
	unmarshall_int32_t(&in->iNumHandles, read_cb, arg);
	{
		AL_TDecRiscvHandle *decHandles__ptr__ = (AL_TDecRiscvHandle *)((uintptr_t)in->decHandles);
		for (int32_t i = 0; i < 32; i++)
			unmarshall_AL_TDecRiscvHandle(&decHandles__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_parsing_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_end_parsing();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_parsing_full(struct msg_interface_evt_end_parsing_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_end_parsing(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_parsing_full(struct msg_interface_evt_end_parsing_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_end_parsing(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_decoding(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_decoding(struct msg_interface_evt_end_decoding *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_uint64_t(&in->pDecodedFrame, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_decoding(struct msg_interface_evt_end_decoding *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_uint64_t(&in->pDecodedFrame, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_end_decoding_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_end_decoding();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_end_decoding_full(struct msg_interface_evt_end_decoding_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_end_decoding(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_end_decoding_full(struct msg_interface_evt_end_decoding_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_end_decoding(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TInfoDecode(void)
{
	int res = 0;

	res += get_size_AL_TDimension();
	res += get_size_AL_EChromaMode();
	res += get_size_uint8_t();
	res += get_size_uint8_t();
	res += get_size_AL_TCropInfo();
	res += get_size_AL_EFbStorageMode();
	res += get_size_AL_EPicStruct();
	res += get_size_AL_64U();
	res += get_size_uint32_t();
	res += get_size_AL_EOutputType();
	res += get_size_AL_TPosition();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TInfoDecode(struct AL_TInfoDecode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_TDimension(&in->tDim, write_cb, arg);
	marshall_AL_EChromaMode(&in->eChromaMode, write_cb, arg);
	marshall_uint8_t(&in->uBitDepthY, write_cb, arg);
	marshall_uint8_t(&in->uBitDepthC, write_cb, arg);
	marshall_AL_TCropInfo(&in->tCrop, write_cb, arg);
	marshall_AL_EFbStorageMode(&in->eFbStorageMode, write_cb, arg);
	marshall_AL_EPicStruct(&in->ePicStruct, write_cb, arg);
	marshall_AL_64U(&in->uCRC, write_cb, arg);
	marshall_uint32_t(&in->uPixCount, write_cb, arg);
	marshall_AL_EOutputType(&in->eOutputID, write_cb, arg);
	marshall_AL_TPosition(&in->tPos, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TInfoDecode(struct AL_TInfoDecode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_TDimension(&in->tDim, read_cb, arg);
	unmarshall_AL_EChromaMode(&in->eChromaMode, read_cb, arg);
	unmarshall_uint8_t(&in->uBitDepthY, read_cb, arg);
	unmarshall_uint8_t(&in->uBitDepthC, read_cb, arg);
	unmarshall_AL_TCropInfo(&in->tCrop, read_cb, arg);
	unmarshall_AL_EFbStorageMode(&in->eFbStorageMode, read_cb, arg);
	unmarshall_AL_EPicStruct(&in->ePicStruct, read_cb, arg);
	unmarshall_AL_64U(&in->uCRC, read_cb, arg);
	unmarshall_uint32_t(&in->uPixCount, read_cb, arg);
	unmarshall_AL_EOutputType(&in->eOutputID, read_cb, arg);
	unmarshall_AL_TPosition(&in->tPos, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_AL_TInfoDecode();
	res += get_size_uint32_t();
	res += get_size_AL_TDimension();
	res += get_size_TFourCC();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display(struct msg_interface_evt_display *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_uint64_t(&in->pDisplayedFrame, write_cb, arg);
	marshall_uint64_t(&in->pInfo, write_cb, arg);
	marshall_AL_TInfoDecode(&in->info, write_cb, arg);
	marshall_uint32_t(&in->decodedError, write_cb, arg);
	marshall_AL_TDimension(&in->tDim, write_cb, arg);
	marshall_TFourCC(&in->tFourCC, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display(struct msg_interface_evt_display *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_uint64_t(&in->pDisplayedFrame, read_cb, arg);
	unmarshall_uint64_t(&in->pInfo, read_cb, arg);
	unmarshall_AL_TInfoDecode(&in->info, read_cb, arg);
	unmarshall_uint32_t(&in->decodedError, read_cb, arg);
	unmarshall_AL_TDimension(&in->tDim, read_cb, arg);
	unmarshall_TFourCC(&in->tFourCC, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_display();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_full(struct msg_interface_evt_display_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_display(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_full(struct msg_interface_evt_display_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_display(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TChromaCoordinates(void)
{
	int res = 0;

	res += get_size_uint16_t();
	res += get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TChromaCoordinates(struct AL_TChromaCoordinates *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint16_t(&in->x, write_cb, arg);
	marshall_uint16_t(&in->y, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TChromaCoordinates(struct AL_TChromaCoordinates *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint16_t(&in->x, read_cb, arg);
	unmarshall_uint16_t(&in->y, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TMasteringDisplayColourVolume(void)
{
	int res = 0;

	res += 3 * get_size_AL_TChromaCoordinates();
	res += get_size_AL_TChromaCoordinates();
	res += get_size_uint32_t();
	res += get_size_uint32_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TMasteringDisplayColourVolume(struct AL_TMasteringDisplayColourVolume *in, void (*write_cb)(int, void *, void *), void *arg)
{
	{
		AL_TChromaCoordinates *display_primaries__ptr__ = (AL_TChromaCoordinates *)((uintptr_t)in->display_primaries);
		for (int32_t i = 0; i < 3; i++)
			marshall_AL_TChromaCoordinates(&display_primaries__ptr__[i], write_cb, arg);
	}
	marshall_AL_TChromaCoordinates(&in->white_point, write_cb, arg);
	marshall_uint32_t(&in->max_display_mastering_luminance, write_cb, arg);
	marshall_uint32_t(&in->min_display_mastering_luminance, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TMasteringDisplayColourVolume(struct AL_TMasteringDisplayColourVolume *in, void (*read_cb)(int, void *, void *), void *arg)
{
	{
		AL_TChromaCoordinates *display_primaries__ptr__ = (AL_TChromaCoordinates *)((uintptr_t)in->display_primaries);
		for (int32_t i = 0; i < 3; i++)
			unmarshall_AL_TChromaCoordinates(&display_primaries__ptr__[i], read_cb, arg);
	}
	unmarshall_AL_TChromaCoordinates(&in->white_point, read_cb, arg);
	unmarshall_uint32_t(&in->max_display_mastering_luminance, read_cb, arg);
	unmarshall_uint32_t(&in->min_display_mastering_luminance, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TContentLightLevel(void)
{
	int res = 0;

	res += get_size_uint16_t();
	res += get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TContentLightLevel(struct AL_TContentLightLevel *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint16_t(&in->max_content_light_level, write_cb, arg);
	marshall_uint16_t(&in->max_pic_average_light_level, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TContentLightLevel(struct AL_TContentLightLevel *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint16_t(&in->max_content_light_level, read_cb, arg);
	unmarshall_uint16_t(&in->max_pic_average_light_level, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TAlternativeTransferCharacteristics(void)
{
	int res = 0;

	res += get_size_AL_ETransferCharacteristics();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TAlternativeTransferCharacteristics(struct AL_TAlternativeTransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_ETransferCharacteristics(&in->preferred_transfer_characteristics, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TAlternativeTransferCharacteristics(struct AL_TAlternativeTransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_ETransferCharacteristics(&in->preferred_transfer_characteristics, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindow_ST2094_10(void)
{
	int res = 0;

	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindow_ST2094_10(struct AL_TProcessingWindow_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint16_t(&in->active_area_left_offset, write_cb, arg);
	marshall_uint16_t(&in->active_area_right_offset, write_cb, arg);
	marshall_uint16_t(&in->active_area_top_offset, write_cb, arg);
	marshall_uint16_t(&in->active_area_bottom_offset, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindow_ST2094_10(struct AL_TProcessingWindow_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint16_t(&in->active_area_left_offset, read_cb, arg);
	unmarshall_uint16_t(&in->active_area_right_offset, read_cb, arg);
	unmarshall_uint16_t(&in->active_area_top_offset, read_cb, arg);
	unmarshall_uint16_t(&in->active_area_bottom_offset, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TTImageCharacteristics_ST2094_10(void)
{
	int res = 0;

	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TTImageCharacteristics_ST2094_10(struct AL_TTImageCharacteristics_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint16_t(&in->min_pq, write_cb, arg);
	marshall_uint16_t(&in->max_pq, write_cb, arg);
	marshall_uint16_t(&in->avg_pq, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TTImageCharacteristics_ST2094_10(struct AL_TTImageCharacteristics_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint16_t(&in->min_pq, read_cb, arg);
	unmarshall_uint16_t(&in->max_pq, read_cb, arg);
	unmarshall_uint16_t(&in->avg_pq, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TManualAdjustment_ST2094_10(void)
{
	int res = 0;

	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_int16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TManualAdjustment_ST2094_10(struct AL_TManualAdjustment_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint16_t(&in->target_max_pq, write_cb, arg);
	marshall_uint16_t(&in->trim_slope, write_cb, arg);
	marshall_uint16_t(&in->trim_offset, write_cb, arg);
	marshall_uint16_t(&in->trim_power, write_cb, arg);
	marshall_uint16_t(&in->trim_chroma_weight, write_cb, arg);
	marshall_uint16_t(&in->trim_saturation_gain, write_cb, arg);
	marshall_int16_t(&in->ms_weight, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TManualAdjustment_ST2094_10(struct AL_TManualAdjustment_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint16_t(&in->target_max_pq, read_cb, arg);
	unmarshall_uint16_t(&in->trim_slope, read_cb, arg);
	unmarshall_uint16_t(&in->trim_offset, read_cb, arg);
	unmarshall_uint16_t(&in->trim_power, read_cb, arg);
	unmarshall_uint16_t(&in->trim_chroma_weight, read_cb, arg);
	unmarshall_uint16_t(&in->trim_saturation_gain, read_cb, arg);
	unmarshall_int16_t(&in->ms_weight, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDynamicMeta_ST2094_10(void)
{
	int res = 0;

	res += get_size_uint8_t();
	res += get_size__Bool();
	res += get_size_AL_TProcessingWindow_ST2094_10();
	res += get_size_AL_TImageCharacteristics_ST2094_10();
	res += get_size_uint8_t();
	res += 16 * get_size_AL_TManualAdjustment_ST2094_10();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TDynamicMeta_ST2094_10(struct AL_TDynamicMeta_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint8_t(&in->application_version, write_cb, arg);
	marshall__Bool(&in->processing_window_flag, write_cb, arg);
	marshall_AL_TProcessingWindow_ST2094_10(&in->processing_window, write_cb, arg);
	marshall_AL_TImageCharacteristics_ST2094_10(&in->image_characteristics, write_cb, arg);
	marshall_uint8_t(&in->num_manual_adjustments, write_cb, arg);
	{
		AL_TManualAdjustment_ST2094_10 *manual_adjustments__ptr__ = (AL_TManualAdjustment_ST2094_10 *)((uintptr_t)in->manual_adjustments);
		for (int32_t i = 0; i < 16; i++)
			marshall_AL_TManualAdjustment_ST2094_10(&manual_adjustments__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TDynamicMeta_ST2094_10(struct AL_TDynamicMeta_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint8_t(&in->application_version, read_cb, arg);
	unmarshall__Bool(&in->processing_window_flag, read_cb, arg);
	unmarshall_AL_TProcessingWindow_ST2094_10(&in->processing_window, read_cb, arg);
	unmarshall_AL_TImageCharacteristics_ST2094_10(&in->image_characteristics, read_cb, arg);
	unmarshall_uint8_t(&in->num_manual_adjustments, read_cb, arg);
	{
		AL_TManualAdjustment_ST2094_10 *manual_adjustments__ptr__ = (AL_TManualAdjustment_ST2094_10 *)((uintptr_t)in->manual_adjustments);
		for (int32_t i = 0; i < 16; i++)
			unmarshall_AL_TManualAdjustment_ST2094_10(&manual_adjustments__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindow_ST2094_1(void)
{
	int res = 0;

	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindow_ST2094_1(struct AL_TProcessingWindow_ST2094_1 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint16_t(&in->upper_left_corner_x, write_cb, arg);
	marshall_uint16_t(&in->upper_left_corner_y, write_cb, arg);
	marshall_uint16_t(&in->lower_right_corner_x, write_cb, arg);
	marshall_uint16_t(&in->lower_right_corner_y, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindow_ST2094_1(struct AL_TProcessingWindow_ST2094_1 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint16_t(&in->upper_left_corner_x, read_cb, arg);
	unmarshall_uint16_t(&in->upper_left_corner_y, read_cb, arg);
	unmarshall_uint16_t(&in->lower_right_corner_x, read_cb, arg);
	unmarshall_uint16_t(&in->lower_right_corner_y, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindow_ST2094_40(void)
{
	int res = 0;

	res += get_size_AL_TProcessingWindow_ST2094_1();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint8_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindow_ST2094_40(struct AL_TProcessingWindow_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_AL_TProcessingWindow_ST2094_1(&in->base_processing_window, write_cb, arg);
	marshall_uint16_t(&in->center_of_ellipse_x, write_cb, arg);
	marshall_uint16_t(&in->center_of_ellipse_y, write_cb, arg);
	marshall_uint8_t(&in->rotation_angle, write_cb, arg);
	marshall_uint16_t(&in->semimajor_axis_internal_ellipse, write_cb, arg);
	marshall_uint16_t(&in->semimajor_axis_external_ellipse, write_cb, arg);
	marshall_uint16_t(&in->semiminor_axis_external_ellipse, write_cb, arg);
	marshall_uint8_t(&in->overlap_process_option, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindow_ST2094_40(struct AL_TProcessingWindow_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_AL_TProcessingWindow_ST2094_1(&in->base_processing_window, read_cb, arg);
	unmarshall_uint16_t(&in->center_of_ellipse_x, read_cb, arg);
	unmarshall_uint16_t(&in->center_of_ellipse_y, read_cb, arg);
	unmarshall_uint8_t(&in->rotation_angle, read_cb, arg);
	unmarshall_uint16_t(&in->semimajor_axis_internal_ellipse, read_cb, arg);
	unmarshall_uint16_t(&in->semimajor_axis_external_ellipse, read_cb, arg);
	unmarshall_uint16_t(&in->semiminor_axis_external_ellipse, read_cb, arg);
	unmarshall_uint8_t(&in->overlap_process_option, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDisplayPeakLuminance_ST2094_40(void)
{
	int res = 0;

	res += get_size__Bool();
	res += get_size_uint8_t();
	res += get_size_uint8_t();
	res += 625 * get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TDisplayPeakLuminance_ST2094_40(struct AL_TDisplayPeakLuminance_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->actual_peak_luminance_flag, write_cb, arg);
	marshall_uint8_t(&in->num_rows_actual_peak_luminance, write_cb, arg);
	marshall_uint8_t(&in->num_cols_actual_peak_luminance, write_cb, arg);
	{
		uint8_t *actual_peak_luminance__ptr__ = (uint8_t *)((uintptr_t)in->actual_peak_luminance);
		for (int32_t i = 0; i < 625; i++)
			marshall_uint8_t(&actual_peak_luminance__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TDisplayPeakLuminance_ST2094_40(struct AL_TDisplayPeakLuminance_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->actual_peak_luminance_flag, read_cb, arg);
	unmarshall_uint8_t(&in->num_rows_actual_peak_luminance, read_cb, arg);
	unmarshall_uint8_t(&in->num_cols_actual_peak_luminance, read_cb, arg);
	{
		uint8_t *actual_peak_luminance__ptr__ = (uint8_t *)((uintptr_t)in->actual_peak_luminance);
		for (int32_t i = 0; i < 625; i++)
			unmarshall_uint8_t(&actual_peak_luminance__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TTargetedSystemDisplay_ST2094_40(void)
{
	int res = 0;

	res += get_size_uint32_t();
	res += get_size_AL_TDisplayPeakLuminance_ST2094_40();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TTargetedSystemDisplay_ST2094_40(struct AL_TTargetedSystemDisplay_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint32_t(&in->maximum_luminance, write_cb, arg);
	marshall_AL_TDisplayPeakLuminance_ST2094_40(&in->peak_luminance, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TTargetedSystemDisplay_ST2094_40(struct AL_TTargetedSystemDisplay_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint32_t(&in->maximum_luminance, read_cb, arg);
	unmarshall_AL_TDisplayPeakLuminance_ST2094_40(&in->peak_luminance, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TToneMapping_ST2094_40(void)
{
	int res = 0;

	res += get_size__Bool();
	res += get_size_uint16_t();
	res += get_size_uint16_t();
	res += get_size_uint8_t();
	res += 15 * get_size_uint16_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TToneMapping_ST2094_40(struct AL_TToneMapping_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->tone_mapping_flag, write_cb, arg);
	marshall_uint16_t(&in->knee_point_x, write_cb, arg);
	marshall_uint16_t(&in->knee_point_y, write_cb, arg);
	marshall_uint8_t(&in->num_bezier_curve_anchors, write_cb, arg);
	{
		uint16_t *bezier_curve_anchors__ptr__ = (uint16_t *)((uintptr_t)in->bezier_curve_anchors);
		for (int32_t i = 0; i < 15; i++)
			marshall_uint16_t(&bezier_curve_anchors__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TToneMapping_ST2094_40(struct AL_TToneMapping_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->tone_mapping_flag, read_cb, arg);
	unmarshall_uint16_t(&in->knee_point_x, read_cb, arg);
	unmarshall_uint16_t(&in->knee_point_y, read_cb, arg);
	unmarshall_uint8_t(&in->num_bezier_curve_anchors, read_cb, arg);
	{
		uint16_t *bezier_curve_anchors__ptr__ = (uint16_t *)((uintptr_t)in->bezier_curve_anchors);
		for (int32_t i = 0; i < 15; i++)
			unmarshall_uint16_t(&bezier_curve_anchors__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TProcessingWindowTransform_ST2094_40(void)
{
	int res = 0;

	res += 3 * get_size_uint32_t();
	res += get_size_uint32_t();
	res += get_size_uint8_t();
	res += 15 * get_size_uint8_t();
	res += 15 * get_size_uint32_t();
	res += get_size_uint8_t();
	res += get_size_AL_TToneMapping_ST2094_40();
	res += get_size__Bool();
	res += get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TProcessingWindowTransform_ST2094_40(struct AL_TProcessingWindowTransform_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	{
		uint32_t *maxscl__ptr__ = (uint32_t *)((uintptr_t)in->maxscl);
		for (int32_t i = 0; i < 3; i++)
			marshall_uint32_t(&maxscl__ptr__[i], write_cb, arg);
	}
	marshall_uint32_t(&in->average_maxrgb, write_cb, arg);
	marshall_uint8_t(&in->num_distribution_maxrgb_percentiles, write_cb, arg);
	{
		uint8_t *distribution_maxrgb_percentages__ptr__ = (uint8_t *)((uintptr_t)in->distribution_maxrgb_percentages);
		for (int32_t i = 0; i < 15; i++)
			marshall_uint8_t(&distribution_maxrgb_percentages__ptr__[i], write_cb, arg);
	}
	{
		uint32_t *distribution_maxrgb_percentiles__ptr__ = (uint32_t *)((uintptr_t)in->distribution_maxrgb_percentiles);
		for (int32_t i = 0; i < 15; i++)
			marshall_uint32_t(&distribution_maxrgb_percentiles__ptr__[i], write_cb, arg);
	}
	marshall_uint8_t(&in->fraction_bright_pixels, write_cb, arg);
	marshall_AL_TToneMapping_ST2094_40(&in->tone_mapping, write_cb, arg);
	marshall__Bool(&in->color_saturation_mapping_flag, write_cb, arg);
	marshall_uint8_t(&in->color_saturation_weight, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TProcessingWindowTransform_ST2094_40(struct AL_TProcessingWindowTransform_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	{
		uint32_t *maxscl__ptr__ = (uint32_t *)((uintptr_t)in->maxscl);
		for (int32_t i = 0; i < 3; i++)
			unmarshall_uint32_t(&maxscl__ptr__[i], read_cb, arg);
	}
	unmarshall_uint32_t(&in->average_maxrgb, read_cb, arg);
	unmarshall_uint8_t(&in->num_distribution_maxrgb_percentiles, read_cb, arg);
	{
		uint8_t *distribution_maxrgb_percentages__ptr__ = (uint8_t *)((uintptr_t)in->distribution_maxrgb_percentages);
		for (int32_t i = 0; i < 15; i++)
			unmarshall_uint8_t(&distribution_maxrgb_percentages__ptr__[i], read_cb, arg);
	}
	{
		uint32_t *distribution_maxrgb_percentiles__ptr__ = (uint32_t *)((uintptr_t)in->distribution_maxrgb_percentiles);
		for (int32_t i = 0; i < 15; i++)
			unmarshall_uint32_t(&distribution_maxrgb_percentiles__ptr__[i], read_cb, arg);
	}
	unmarshall_uint8_t(&in->fraction_bright_pixels, read_cb, arg);
	unmarshall_AL_TToneMapping_ST2094_40(&in->tone_mapping, read_cb, arg);
	unmarshall__Bool(&in->color_saturation_mapping_flag, read_cb, arg);
	unmarshall_uint8_t(&in->color_saturation_weight, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_TDynamicMeta_ST2094_40(void)
{
	int res = 0;

	res += get_size_uint8_t();
	res += get_size_uint8_t();
	res += 2 * get_size_AL_TProcessingWindow_ST2094_40();
	res += get_size_AL_TTargetedSystemDisplay_ST2094_40();
	res += get_size_AL_TDisplayPeakLuminance_ST2094_40();
	res += 3 * get_size_AL_TProcessingWindowTransform_ST2094_40();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_TDynamicMeta_ST2094_40(struct AL_TDynamicMeta_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint8_t(&in->application_version, write_cb, arg);
	marshall_uint8_t(&in->num_windows, write_cb, arg);
	{
		AL_TProcessingWindow_ST2094_40 *processing_windows__ptr__ = (AL_TProcessingWindow_ST2094_40 *)((uintptr_t)in->processing_windows);
		for (int32_t i = 0; i < 2; i++)
			marshall_AL_TProcessingWindow_ST2094_40(&processing_windows__ptr__[i], write_cb, arg);
	}
	marshall_AL_TTargetedSystemDisplay_ST2094_40(&in->targeted_system_display, write_cb, arg);
	marshall_AL_TDisplayPeakLuminance_ST2094_40(&in->mastering_display_peak_luminance, write_cb, arg);
	{
		AL_TProcessingWindowTransform_ST2094_40 *processing_window_transforms__ptr__ = (AL_TProcessingWindowTransform_ST2094_40 *)((uintptr_t)in->processing_window_transforms);
		for (int32_t i = 0; i < 3; i++)
			marshall_AL_TProcessingWindowTransform_ST2094_40(&processing_window_transforms__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_AL_TDynamicMeta_ST2094_40(struct AL_TDynamicMeta_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint8_t(&in->application_version, read_cb, arg);
	unmarshall_uint8_t(&in->num_windows, read_cb, arg);
	{
		AL_TProcessingWindow_ST2094_40 *processing_windows__ptr__ = (AL_TProcessingWindow_ST2094_40 *)((uintptr_t)in->processing_windows);
		for (int32_t i = 0; i < 2; i++)
			unmarshall_AL_TProcessingWindow_ST2094_40(&processing_windows__ptr__[i], read_cb, arg);
	}
	unmarshall_AL_TTargetedSystemDisplay_ST2094_40(&in->targeted_system_display, read_cb, arg);
	unmarshall_AL_TDisplayPeakLuminance_ST2094_40(&in->mastering_display_peak_luminance, read_cb, arg);
	{
		AL_TProcessingWindowTransform_ST2094_40 *processing_window_transforms__ptr__ = (AL_TProcessingWindowTransform_ST2094_40 *)((uintptr_t)in->processing_window_transforms);
		for (int32_t i = 0; i < 3; i++)
			unmarshall_AL_TProcessingWindowTransform_ST2094_40(&processing_window_transforms__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_AL_THDRSEIs(void)
{
	int res = 0;

	res += get_size__Bool();
	res += get_size_AL_TMasteringDisplayColourVolume();
	res += get_size__Bool();
	res += get_size_AL_TContentLightLevel();
	res += get_size__Bool();
	res += get_size_AL_TAlternativeTransferCharacteristics();
	res += get_size__Bool();
	res += get_size_AL_TDynamicMeta_ST2094_10();
	res += get_size__Bool();
	res += get_size_AL_TDynamicMeta_ST2094_40();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_AL_THDRSEIs(struct AL_THDRSEIs *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall__Bool(&in->bHasMDCV, write_cb, arg);
	marshall_AL_TMasteringDisplayColourVolume(&in->tMDCV, write_cb, arg);
	marshall__Bool(&in->bHasCLL, write_cb, arg);
	marshall_AL_TContentLightLevel(&in->tCLL, write_cb, arg);
	marshall__Bool(&in->bHasATC, write_cb, arg);
	marshall_AL_TAlternativeTransferCharacteristics(&in->tATC, write_cb, arg);
	marshall__Bool(&in->bHasST2094_10, write_cb, arg);
	marshall_AL_TDynamicMeta_ST2094_10(&in->tST2094_10, write_cb, arg);
	marshall__Bool(&in->bHasST2094_40, write_cb, arg);
	marshall_AL_TDynamicMeta_ST2094_40(&in->tST2094_40, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_AL_THDRSEIs(struct AL_THDRSEIs *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall__Bool(&in->bHasMDCV, read_cb, arg);
	unmarshall_AL_TMasteringDisplayColourVolume(&in->tMDCV, read_cb, arg);
	unmarshall__Bool(&in->bHasCLL, read_cb, arg);
	unmarshall_AL_TContentLightLevel(&in->tCLL, read_cb, arg);
	unmarshall__Bool(&in->bHasATC, read_cb, arg);
	unmarshall_AL_TAlternativeTransferCharacteristics(&in->tATC, read_cb, arg);
	unmarshall__Bool(&in->bHasST2094_10, read_cb, arg);
	unmarshall_AL_TDynamicMeta_ST2094_10(&in->tST2094_10, read_cb, arg);
	unmarshall__Bool(&in->bHasST2094_40, read_cb, arg);
	unmarshall_AL_TDynamicMeta_ST2094_40(&in->tST2094_40, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_with_hdr(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_evt_display();
	res += get_size_AL_EColourDescription();
	res += get_size_AL_ETransferCharacteristics();
	res += get_size_AL_EColourMatrixCoefficients();
	res += get_size_AL_THDRSEIs();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_with_hdr(struct msg_interface_evt_display_with_hdr *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display(&in->evt_display, write_cb, arg);
	marshall_AL_EColourDescription(&in->eColourDescription, write_cb, arg);
	marshall_AL_ETransferCharacteristics(&in->eTransferCharacteristics, write_cb, arg);
	marshall_AL_EColourMatrixCoefficients(&in->eColourMatrixCoeffs, write_cb, arg);
	marshall_AL_THDRSEIs(&in->tHDRSEIs, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_with_hdr(struct msg_interface_evt_display_with_hdr *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display(&in->evt_display, read_cb, arg);
	unmarshall_AL_EColourDescription(&in->eColourDescription, read_cb, arg);
	unmarshall_AL_ETransferCharacteristics(&in->eTransferCharacteristics, read_cb, arg);
	unmarshall_AL_EColourMatrixCoefficients(&in->eColourMatrixCoeffs, read_cb, arg);
	unmarshall_AL_THDRSEIs(&in->tHDRSEIs, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_display_with_hdr_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_display_with_hdr();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_display_with_hdr_full(struct msg_interface_evt_display_with_hdr_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_display_with_hdr(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_display_with_hdr_full(struct msg_interface_evt_display_with_hdr_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_display_with_hdr(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_buf(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_uint64_t();
	res += get_size_int32_t();
	res += get_size_int32_t();
	res += get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_buf(struct msg_interface_evt_sei_buf *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_uint64_t(&in->uOffsetSei, write_cb, arg);
	marshall_uint64_t(&in->pAddrSei, write_cb, arg);
	marshall_int32_t(&in->iPayloadType, write_cb, arg);
	marshall_int32_t(&in->iPayloadSize, write_cb, arg);
	marshall_uint8_t(&in->bIsPrefix, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_buf(struct msg_interface_evt_sei_buf *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_uint64_t(&in->uOffsetSei, read_cb, arg);
	unmarshall_uint64_t(&in->pAddrSei, read_cb, arg);
	unmarshall_int32_t(&in->iPayloadType, read_cb, arg);
	unmarshall_int32_t(&in->iPayloadSize, read_cb, arg);
	unmarshall_uint8_t(&in->bIsPrefix, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_buf_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_sei_buf();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_buf_full(struct msg_interface_evt_sei_buf_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_sei_buf(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_buf_full(struct msg_interface_evt_sei_buf_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_sei_buf(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_msg(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_int32_t();
	res += get_size_int32_t();
	res += get_size_uint8_t();
	res += 32 * get_size_uint8_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_msg(struct msg_interface_evt_sei_msg *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_int32_t(&in->iPayloadType, write_cb, arg);
	marshall_int32_t(&in->iPayloadSize, write_cb, arg);
	marshall_uint8_t(&in->bIsPrefix, write_cb, arg);
	{
		uint8_t *payload__ptr__ = (uint8_t *)((uintptr_t)in->payload);
		for (int32_t i = 0; i < 32; i++)
			marshall_uint8_t(&payload__ptr__[i], write_cb, arg);
	}
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_msg(struct msg_interface_evt_sei_msg *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_int32_t(&in->iPayloadType, read_cb, arg);
	unmarshall_int32_t(&in->iPayloadSize, read_cb, arg);
	unmarshall_uint8_t(&in->bIsPrefix, read_cb, arg);
	{
		uint8_t *payload__ptr__ = (uint8_t *)((uintptr_t)in->payload);
		for (int32_t i = 0; i < 32; i++)
			unmarshall_uint8_t(&payload__ptr__[i], read_cb, arg);
	}
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_sei_msg_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_sei_msg();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_sei_msg_full(struct msg_interface_evt_sei_msg_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_sei_msg(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_sei_msg_full(struct msg_interface_evt_sei_msg_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_sei_msg(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_error(void)
{
	int res = 0;

	res += get_size_uint64_t();
	res += get_size_AL_ERR();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_error(struct msg_interface_evt_error *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
	marshall_AL_ERR(&in->eError, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_error(struct msg_interface_evt_error *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
	unmarshall_AL_ERR(&in->eError, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_error_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_error();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_error_full(struct msg_interface_evt_error_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_error(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_error_full(struct msg_interface_evt_error_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_error(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_destroy_marker(void)
{
	int res = 0;

	res += get_size_uint64_t();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_destroy_marker(struct msg_interface_evt_destroy_marker *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_uint64_t(&in->hWrapper, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_destroy_marker(struct msg_interface_evt_destroy_marker *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_uint64_t(&in->hWrapper, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_struct_msg_interface_evt_destroy_marker_full(void)
{
	int res = 0;

	res += get_size_struct_msg_interface_header();
	res += get_size_struct_msg_interface_evt_destroy_marker();

	return res;
}
__attribute__ ((unused))
static void marshall_struct_msg_interface_evt_destroy_marker_full(struct msg_interface_evt_destroy_marker_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(&in->header, write_cb, arg);
	marshall_struct_msg_interface_evt_destroy_marker(&in->event, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_struct_msg_interface_evt_destroy_marker_full(struct msg_interface_evt_destroy_marker_full *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(&in->header, read_cb, arg);
	unmarshall_struct_msg_interface_evt_destroy_marker(&in->event, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_ECodec(void)
{
	return sizeof(enum AL_ECodec);
}
__attribute__ ((unused))
static void marshall_enum_AL_ECodec(enum AL_ECodec *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_ECodec(enum AL_ECodec *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EFbStorageMode(void)
{
	return sizeof(enum AL_EFbStorageMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_EFbStorageMode(enum AL_EFbStorageMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EFbStorageMode(enum AL_EFbStorageMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDecUnit(void)
{
	return sizeof(enum AL_EDecUnit);
}
__attribute__ ((unused))
static void marshall_enum_AL_EDecUnit(enum AL_EDecUnit *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EDecUnit(enum AL_EDecUnit *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDpbMode(void)
{
	return sizeof(enum AL_EDpbMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_EDpbMode(enum AL_EDpbMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EDpbMode(enum AL_EDpbMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EChromaMode(void)
{
	return sizeof(enum AL_EChromaMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_EChromaMode(enum AL_EChromaMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EChromaMode(enum AL_EChromaMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EProfile(void)
{
	return sizeof(enum AL_EProfile);
}
__attribute__ ((unused))
static void marshall_enum_AL_EProfile(enum AL_EProfile *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EProfile(enum AL_EProfile *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_ESequenceMode(void)
{
	return sizeof(enum AL_ESequenceMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_ESequenceMode(enum AL_ESequenceMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_ESequenceMode(enum AL_ESequenceMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDecInputMode(void)
{
	return sizeof(enum AL_EDecInputMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_EDecInputMode(enum AL_EDecInputMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EDecInputMode(enum AL_EDecInputMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_ETrackDmaMode(void)
{
	return sizeof(enum AL_ETrackDmaMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_ETrackDmaMode(enum AL_ETrackDmaMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_ETrackDmaMode(enum AL_ETrackDmaMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_ERR(void)
{
	return sizeof(enum AL_ERR);
}
__attribute__ ((unused))
static void marshall_enum_AL_ERR(enum AL_ERR *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_ERR(enum AL_ERR *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EAlphaMode(void)
{
	return sizeof(enum AL_EAlphaMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_EAlphaMode(enum AL_EAlphaMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EAlphaMode(enum AL_EAlphaMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EPlaneMode(void)
{
	return sizeof(enum AL_EPlaneMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_EPlaneMode(enum AL_EPlaneMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EPlaneMode(enum AL_EPlaneMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EComponentOrder(void)
{
	return sizeof(enum AL_EComponentOrder);
}
__attribute__ ((unused))
static void marshall_enum_AL_EComponentOrder(enum AL_EComponentOrder *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EComponentOrder(enum AL_EComponentOrder *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_ESamplePackMode(void)
{
	return sizeof(enum AL_ESamplePackMode);
}
__attribute__ ((unused))
static void marshall_enum_AL_ESamplePackMode(enum AL_ESamplePackMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_ESamplePackMode(enum AL_ESamplePackMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EDecHandleState(void)
{
	return sizeof(enum AL_EDecHandleState);
}
__attribute__ ((unused))
static void marshall_enum_AL_EDecHandleState(enum AL_EDecHandleState *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EDecHandleState(enum AL_EDecHandleState *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EPicStruct(void)
{
	return sizeof(enum AL_EPicStruct);
}
__attribute__ ((unused))
static void marshall_enum_AL_EPicStruct(enum AL_EPicStruct *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EPicStruct(enum AL_EPicStruct *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EOutputType(void)
{
	return sizeof(enum AL_EOutputType);
}
__attribute__ ((unused))
static void marshall_enum_AL_EOutputType(enum AL_EOutputType *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EOutputType(enum AL_EOutputType *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EColourDescription(void)
{
	return sizeof(enum AL_EColourDescription);
}
__attribute__ ((unused))
static void marshall_enum_AL_EColourDescription(enum AL_EColourDescription *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EColourDescription(enum AL_EColourDescription *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_ETransferCharacteristics(void)
{
	return sizeof(enum AL_ETransferCharacteristics);
}
__attribute__ ((unused))
static void marshall_enum_AL_ETransferCharacteristics(enum AL_ETransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_ETransferCharacteristics(enum AL_ETransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_enum_AL_EColourMatrixCoefficients(void)
{
	return sizeof(enum AL_EColourMatrixCoefficients);
}
__attribute__ ((unused))
static void marshall_enum_AL_EColourMatrixCoefficients(enum AL_EColourMatrixCoefficients *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_enum_AL_EColourMatrixCoefficients(enum AL_EColourMatrixCoefficients *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_ECodec(void)
{
	return sizeof(AL_ECodec);
}
__attribute__ ((unused))
static void marshall_AL_ECodec(AL_ECodec *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_ECodec(AL_ECodec *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EFbStorageMode(void)
{
	return sizeof(AL_EFbStorageMode);
}
__attribute__ ((unused))
static void marshall_AL_EFbStorageMode(AL_EFbStorageMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EFbStorageMode(AL_EFbStorageMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EDecUnit(void)
{
	return sizeof(AL_EDecUnit);
}
__attribute__ ((unused))
static void marshall_AL_EDecUnit(AL_EDecUnit *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EDecUnit(AL_EDecUnit *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EDpbMode(void)
{
	return sizeof(AL_EDpbMode);
}
__attribute__ ((unused))
static void marshall_AL_EDpbMode(AL_EDpbMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EDpbMode(AL_EDpbMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TDimension(void)
{
	return get_size_struct_AL_TDimension();
}
__attribute__ ((unused))
static void marshall_AL_TDimension(AL_TDimension *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDimension((struct AL_TDimension *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TDimension(AL_TDimension *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDimension((struct AL_TDimension *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EChromaMode(void)
{
	return sizeof(AL_EChromaMode);
}
__attribute__ ((unused))
static void marshall_AL_EChromaMode(AL_EChromaMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EChromaMode(AL_EChromaMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EProfile(void)
{
	return sizeof(AL_EProfile);
}
__attribute__ ((unused))
static void marshall_AL_EProfile(AL_EProfile *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EProfile(AL_EProfile *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_ESequenceMode(void)
{
	return sizeof(AL_ESequenceMode);
}
__attribute__ ((unused))
static void marshall_AL_ESequenceMode(AL_ESequenceMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_ESequenceMode(AL_ESequenceMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TStreamSettings(void)
{
	return get_size_struct_AL_TStreamSettings();
}
__attribute__ ((unused))
static void marshall_AL_TStreamSettings(AL_TStreamSettings *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TStreamSettings((struct AL_TStreamSettings *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TStreamSettings(AL_TStreamSettings *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TStreamSettings((struct AL_TStreamSettings *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TPosition(void)
{
	return get_size_struct_AL_TPosition();
}
__attribute__ ((unused))
static void marshall_AL_TPosition(AL_TPosition *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TPosition((struct AL_TPosition *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TPosition(AL_TPosition *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TPosition((struct AL_TPosition *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EDecInputMode(void)
{
	return sizeof(AL_EDecInputMode);
}
__attribute__ ((unused))
static void marshall_AL_EDecInputMode(AL_EDecInputMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EDecInputMode(AL_EDecInputMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_ETrackDmaMode(void)
{
	return sizeof(AL_ETrackDmaMode);
}
__attribute__ ((unused))
static void marshall_AL_ETrackDmaMode(AL_ETrackDmaMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_ETrackDmaMode(AL_ETrackDmaMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TDecSettings(void)
{
	return get_size_struct_AL_TDecSettings();
}
__attribute__ ((unused))
static void marshall_AL_TDecSettings(AL_TDecSettings *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDecSettings((struct AL_TDecSettings *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TDecSettings(AL_TDecSettings *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDecSettings((struct AL_TDecSettings *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_ERR(void)
{
	return sizeof(AL_ERR);
}
__attribute__ ((unused))
static void marshall_AL_ERR(AL_ERR *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_ERR(AL_ERR *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TChunkInfo(void)
{
	return get_size_struct_AL_TChunkInfo();
}
__attribute__ ((unused))
static void marshall_AL_TChunkInfo(AL_TChunkInfo *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TChunkInfo((struct AL_TChunkInfo *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TChunkInfo(AL_TChunkInfo *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TChunkInfo((struct AL_TChunkInfo *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TPlane(void)
{
	return get_size_struct_AL_TPlane();
}
__attribute__ ((unused))
static void marshall_AL_TPlane(AL_TPlane *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TPlane((struct AL_TPlane *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TPlane(AL_TPlane *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TPlane((struct AL_TPlane *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_TFourCC(void)
{
	return sizeof(TFourCC);
}
__attribute__ ((unused))
static void marshall_TFourCC(TFourCC *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_TFourCC(TFourCC *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EAlphaMode(void)
{
	return sizeof(AL_EAlphaMode);
}
__attribute__ ((unused))
static void marshall_AL_EAlphaMode(AL_EAlphaMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EAlphaMode(AL_EAlphaMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EPlaneMode(void)
{
	return sizeof(AL_EPlaneMode);
}
__attribute__ ((unused))
static void marshall_AL_EPlaneMode(AL_EPlaneMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EPlaneMode(AL_EPlaneMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EComponentOrder(void)
{
	return sizeof(AL_EComponentOrder);
}
__attribute__ ((unused))
static void marshall_AL_EComponentOrder(AL_EComponentOrder *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EComponentOrder(AL_EComponentOrder *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_ESamplePackMode(void)
{
	return sizeof(AL_ESamplePackMode);
}
__attribute__ ((unused))
static void marshall_AL_ESamplePackMode(AL_ESamplePackMode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_ESamplePackMode(AL_ESamplePackMode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TPicFormat(void)
{
	return get_size_struct_AL_TPicFormat();
}
__attribute__ ((unused))
static void marshall_AL_TPicFormat(AL_TPicFormat *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TPicFormat((struct AL_TPicFormat *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TPicFormat(AL_TPicFormat *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TPicFormat((struct AL_TPicFormat *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TCropInfo(void)
{
	return get_size_struct_AL_TCropInfo();
}
__attribute__ ((unused))
static void marshall_AL_TCropInfo(AL_TCropInfo *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TCropInfo((struct AL_TCropInfo *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TCropInfo(AL_TCropInfo *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TCropInfo((struct AL_TCropInfo *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EDecHandleState(void)
{
	return sizeof(AL_EDecHandleState);
}
__attribute__ ((unused))
static void marshall_AL_EDecHandleState(AL_EDecHandleState *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EDecHandleState(AL_EDecHandleState *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_PTR64(void)
{
	return sizeof(AL_PTR64);
}
__attribute__ ((unused))
static void marshall_AL_PTR64(AL_PTR64 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_PTR64(AL_PTR64 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TDecRiscvHandle(void)
{
	return get_size_struct_AL_TDecRiscvMetaHandle();
}
__attribute__ ((unused))
static void marshall_AL_TDecRiscvHandle(AL_TDecRiscvHandle *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDecRiscvMetaHandle((struct AL_TDecRiscvMetaHandle *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TDecRiscvHandle(AL_TDecRiscvHandle *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDecRiscvMetaHandle((struct AL_TDecRiscvMetaHandle *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EPicStruct(void)
{
	return sizeof(AL_EPicStruct);
}
__attribute__ ((unused))
static void marshall_AL_EPicStruct(AL_EPicStruct *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EPicStruct(AL_EPicStruct *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_64U(void)
{
	return sizeof(AL_64U);
}
__attribute__ ((unused))
static void marshall_AL_64U(AL_64U *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_64U(AL_64U *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EOutputType(void)
{
	return sizeof(AL_EOutputType);
}
__attribute__ ((unused))
static void marshall_AL_EOutputType(AL_EOutputType *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EOutputType(AL_EOutputType *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TInfoDecode(void)
{
	return get_size_struct_AL_TInfoDecode();
}
__attribute__ ((unused))
static void marshall_AL_TInfoDecode(AL_TInfoDecode *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TInfoDecode((struct AL_TInfoDecode *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TInfoDecode(AL_TInfoDecode *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TInfoDecode((struct AL_TInfoDecode *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EColourDescription(void)
{
	return sizeof(AL_EColourDescription);
}
__attribute__ ((unused))
static void marshall_AL_EColourDescription(AL_EColourDescription *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EColourDescription(AL_EColourDescription *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_ETransferCharacteristics(void)
{
	return sizeof(AL_ETransferCharacteristics);
}
__attribute__ ((unused))
static void marshall_AL_ETransferCharacteristics(AL_ETransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_ETransferCharacteristics(AL_ETransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_EColourMatrixCoefficients(void)
{
	return sizeof(AL_EColourMatrixCoefficients);
}
__attribute__ ((unused))
static void marshall_AL_EColourMatrixCoefficients(AL_EColourMatrixCoefficients *in, void (*write_cb)(int, void *, void *), void *arg)
{
	write_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_EColourMatrixCoefficients(AL_EColourMatrixCoefficients *in, void (*read_cb)(int, void *, void *), void *arg)
{
	read_cb(sizeof(*in), in, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TChromaCoordinates(void)
{
	return get_size_struct_AL_TChromaCoordinates();
}
__attribute__ ((unused))
static void marshall_AL_TChromaCoordinates(AL_TChromaCoordinates *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TChromaCoordinates((struct AL_TChromaCoordinates *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TChromaCoordinates(AL_TChromaCoordinates *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TChromaCoordinates((struct AL_TChromaCoordinates *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TMasteringDisplayColourVolume(void)
{
	return get_size_struct_AL_TMasteringDisplayColourVolume();
}
__attribute__ ((unused))
static void marshall_AL_TMasteringDisplayColourVolume(AL_TMasteringDisplayColourVolume *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TMasteringDisplayColourVolume((struct AL_TMasteringDisplayColourVolume *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TMasteringDisplayColourVolume(AL_TMasteringDisplayColourVolume *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TMasteringDisplayColourVolume((struct AL_TMasteringDisplayColourVolume *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TContentLightLevel(void)
{
	return get_size_struct_AL_TContentLightLevel();
}
__attribute__ ((unused))
static void marshall_AL_TContentLightLevel(AL_TContentLightLevel *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TContentLightLevel((struct AL_TContentLightLevel *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TContentLightLevel(AL_TContentLightLevel *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TContentLightLevel((struct AL_TContentLightLevel *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TAlternativeTransferCharacteristics(void)
{
	return get_size_struct_AL_TAlternativeTransferCharacteristics();
}
__attribute__ ((unused))
static void marshall_AL_TAlternativeTransferCharacteristics(AL_TAlternativeTransferCharacteristics *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TAlternativeTransferCharacteristics((struct AL_TAlternativeTransferCharacteristics *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TAlternativeTransferCharacteristics(AL_TAlternativeTransferCharacteristics *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TAlternativeTransferCharacteristics((struct AL_TAlternativeTransferCharacteristics *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindow_ST2094_10(void)
{
	return get_size_struct_AL_TProcessingWindow_ST2094_10();
}
__attribute__ ((unused))
static void marshall_AL_TProcessingWindow_ST2094_10(AL_TProcessingWindow_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TProcessingWindow_ST2094_10((struct AL_TProcessingWindow_ST2094_10 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindow_ST2094_10(AL_TProcessingWindow_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TProcessingWindow_ST2094_10((struct AL_TProcessingWindow_ST2094_10 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TImageCharacteristics_ST2094_10(void)
{
	return get_size_struct_AL_TTImageCharacteristics_ST2094_10();
}
__attribute__ ((unused))
static void marshall_AL_TImageCharacteristics_ST2094_10(AL_TImageCharacteristics_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TTImageCharacteristics_ST2094_10((struct AL_TTImageCharacteristics_ST2094_10 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TImageCharacteristics_ST2094_10(AL_TImageCharacteristics_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TTImageCharacteristics_ST2094_10((struct AL_TTImageCharacteristics_ST2094_10 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TManualAdjustment_ST2094_10(void)
{
	return get_size_struct_AL_TManualAdjustment_ST2094_10();
}
__attribute__ ((unused))
static void marshall_AL_TManualAdjustment_ST2094_10(AL_TManualAdjustment_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TManualAdjustment_ST2094_10((struct AL_TManualAdjustment_ST2094_10 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TManualAdjustment_ST2094_10(AL_TManualAdjustment_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TManualAdjustment_ST2094_10((struct AL_TManualAdjustment_ST2094_10 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TDynamicMeta_ST2094_10(void)
{
	return get_size_struct_AL_TDynamicMeta_ST2094_10();
}
__attribute__ ((unused))
static void marshall_AL_TDynamicMeta_ST2094_10(AL_TDynamicMeta_ST2094_10 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDynamicMeta_ST2094_10((struct AL_TDynamicMeta_ST2094_10 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TDynamicMeta_ST2094_10(AL_TDynamicMeta_ST2094_10 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDynamicMeta_ST2094_10((struct AL_TDynamicMeta_ST2094_10 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindow_ST2094_1(void)
{
	return get_size_struct_AL_TProcessingWindow_ST2094_1();
}
__attribute__ ((unused))
static void marshall_AL_TProcessingWindow_ST2094_1(AL_TProcessingWindow_ST2094_1 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TProcessingWindow_ST2094_1((struct AL_TProcessingWindow_ST2094_1 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindow_ST2094_1(AL_TProcessingWindow_ST2094_1 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TProcessingWindow_ST2094_1((struct AL_TProcessingWindow_ST2094_1 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindow_ST2094_40(void)
{
	return get_size_struct_AL_TProcessingWindow_ST2094_40();
}
__attribute__ ((unused))
static void marshall_AL_TProcessingWindow_ST2094_40(AL_TProcessingWindow_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TProcessingWindow_ST2094_40((struct AL_TProcessingWindow_ST2094_40 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindow_ST2094_40(AL_TProcessingWindow_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TProcessingWindow_ST2094_40((struct AL_TProcessingWindow_ST2094_40 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TDisplayPeakLuminance_ST2094_40(void)
{
	return get_size_struct_AL_TDisplayPeakLuminance_ST2094_40();
}
__attribute__ ((unused))
static void marshall_AL_TDisplayPeakLuminance_ST2094_40(AL_TDisplayPeakLuminance_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDisplayPeakLuminance_ST2094_40((struct AL_TDisplayPeakLuminance_ST2094_40 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TDisplayPeakLuminance_ST2094_40(AL_TDisplayPeakLuminance_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDisplayPeakLuminance_ST2094_40((struct AL_TDisplayPeakLuminance_ST2094_40 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TTargetedSystemDisplay_ST2094_40(void)
{
	return get_size_struct_AL_TTargetedSystemDisplay_ST2094_40();
}
__attribute__ ((unused))
static void marshall_AL_TTargetedSystemDisplay_ST2094_40(AL_TTargetedSystemDisplay_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TTargetedSystemDisplay_ST2094_40((struct AL_TTargetedSystemDisplay_ST2094_40 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TTargetedSystemDisplay_ST2094_40(AL_TTargetedSystemDisplay_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TTargetedSystemDisplay_ST2094_40((struct AL_TTargetedSystemDisplay_ST2094_40 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TToneMapping_ST2094_40(void)
{
	return get_size_struct_AL_TToneMapping_ST2094_40();
}
__attribute__ ((unused))
static void marshall_AL_TToneMapping_ST2094_40(AL_TToneMapping_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TToneMapping_ST2094_40((struct AL_TToneMapping_ST2094_40 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TToneMapping_ST2094_40(AL_TToneMapping_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TToneMapping_ST2094_40((struct AL_TToneMapping_ST2094_40 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TProcessingWindowTransform_ST2094_40(void)
{
	return get_size_struct_AL_TProcessingWindowTransform_ST2094_40();
}
__attribute__ ((unused))
static void marshall_AL_TProcessingWindowTransform_ST2094_40(AL_TProcessingWindowTransform_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TProcessingWindowTransform_ST2094_40((struct AL_TProcessingWindowTransform_ST2094_40 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TProcessingWindowTransform_ST2094_40(AL_TProcessingWindowTransform_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TProcessingWindowTransform_ST2094_40((struct AL_TProcessingWindowTransform_ST2094_40 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_TDynamicMeta_ST2094_40(void)
{
	return get_size_struct_AL_TDynamicMeta_ST2094_40();
}
__attribute__ ((unused))
static void marshall_AL_TDynamicMeta_ST2094_40(AL_TDynamicMeta_ST2094_40 *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDynamicMeta_ST2094_40((struct AL_TDynamicMeta_ST2094_40 *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_TDynamicMeta_ST2094_40(AL_TDynamicMeta_ST2094_40 *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDynamicMeta_ST2094_40((struct AL_TDynamicMeta_ST2094_40 *) in, read_cb, arg);
}
__attribute__ ((unused))
static int32_t get_size_AL_THDRSEIs(void)
{
	return get_size_struct_AL_THDRSEIs();
}
__attribute__ ((unused))
static void marshall_AL_THDRSEIs(AL_THDRSEIs *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_THDRSEIs((struct AL_THDRSEIs *) in, write_cb, arg);
}
__attribute__ ((unused))
static void unmarshall_AL_THDRSEIs(AL_THDRSEIs *in, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_THDRSEIs((struct AL_THDRSEIs *) in, read_cb, arg);
}

int lib_decode_msg_interface_header_get_size(void)
{
	return get_size_struct_msg_interface_header();
}

void lib_decode_msg_interface_header_marshall(struct msg_interface_header *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_header(in, write_cb, arg);
}

void lib_decode_msg_interface_header_unmarshall(struct msg_interface_header *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_header(out, read_cb, arg);
}

int lib_decode_msg_interface_get_cma_req_get_size(void)
{
	return get_size_struct_msg_interface_get_cma_req();
}

void lib_decode_msg_interface_get_cma_req_marshall(struct msg_interface_get_cma_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_cma_req(in, write_cb, arg);
}

void lib_decode_msg_interface_get_cma_req_unmarshall(struct msg_interface_get_cma_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_cma_req(out, read_cb, arg);
}

int lib_decode_msg_interface_get_cma_req_full_get_size(void)
{
	return get_size_struct_msg_interface_get_cma_req_full();
}

void lib_decode_msg_interface_get_cma_req_full_marshall(struct msg_interface_get_cma_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_cma_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_cma_req_full_unmarshall(struct msg_interface_get_cma_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_cma_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_cma_reply_get_size(void)
{
	return get_size_struct_msg_interface_get_cma_reply();
}

void lib_decode_msg_interface_get_cma_reply_marshall(struct msg_interface_get_cma_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_cma_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_get_cma_reply_unmarshall(struct msg_interface_get_cma_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_cma_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_get_cma_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_get_cma_reply_full();
}

void lib_decode_msg_interface_get_cma_reply_full_marshall(struct msg_interface_get_cma_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_cma_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_cma_reply_full_unmarshall(struct msg_interface_get_cma_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_cma_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_put_cma_req_get_size(void)
{
	return get_size_struct_msg_interface_put_cma_req();
}

void lib_decode_msg_interface_put_cma_req_marshall(struct msg_interface_put_cma_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_cma_req(in, write_cb, arg);
}

void lib_decode_msg_interface_put_cma_req_unmarshall(struct msg_interface_put_cma_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_cma_req(out, read_cb, arg);
}

int lib_decode_msg_interface_put_cma_req_full_get_size(void)
{
	return get_size_struct_msg_interface_put_cma_req_full();
}

void lib_decode_msg_interface_put_cma_req_full_marshall(struct msg_interface_put_cma_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_cma_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_put_cma_req_full_unmarshall(struct msg_interface_put_cma_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_cma_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_put_cma_reply_get_size(void)
{
	return get_size_struct_msg_interface_put_cma_reply();
}

void lib_decode_msg_interface_put_cma_reply_marshall(struct msg_interface_put_cma_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_cma_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_put_cma_reply_unmarshall(struct msg_interface_put_cma_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_cma_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_put_cma_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_put_cma_reply_full();
}

void lib_decode_msg_interface_put_cma_reply_full_marshall(struct msg_interface_put_cma_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_cma_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_put_cma_reply_full_unmarshall(struct msg_interface_put_cma_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_cma_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_perf_info_req_get_size(void)
{
	return get_size_struct_msg_interface_perf_info_req();
}

void lib_decode_msg_interface_perf_info_req_marshall(struct msg_interface_perf_info_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_perf_info_req(in, write_cb, arg);
}

void lib_decode_msg_interface_perf_info_req_unmarshall(struct msg_interface_perf_info_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_perf_info_req(out, read_cb, arg);
}

int lib_decode_msg_interface_perf_info_req_full_get_size(void)
{
	return get_size_struct_msg_interface_perf_info_req_full();
}

void lib_decode_msg_interface_perf_info_req_full_marshall(struct msg_interface_perf_info_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_perf_info_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_perf_info_req_full_unmarshall(struct msg_interface_perf_info_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_perf_info_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_perf_info_reply_get_size(void)
{
	return get_size_struct_msg_interface_perf_info_reply();
}

void lib_decode_msg_interface_perf_info_reply_marshall(struct msg_interface_perf_info_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_perf_info_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_perf_info_reply_unmarshall(struct msg_interface_perf_info_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_perf_info_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_perf_info_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_perf_info_reply_full();
}

void lib_decode_msg_interface_perf_info_reply_full_marshall(struct msg_interface_perf_info_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_perf_info_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_perf_info_reply_full_unmarshall(struct msg_interface_perf_info_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_perf_info_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_write_req_get_size(void)
{
	return get_size_struct_msg_interface_write_req();
}

void lib_decode_msg_interface_write_req_marshall(struct msg_interface_write_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_write_req(in, write_cb, arg);
}

void lib_decode_msg_interface_write_req_unmarshall(struct msg_interface_write_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_write_req(out, read_cb, arg);
}

int lib_decode_msg_interface_write_req_full_get_size(void)
{
	return get_size_struct_msg_interface_write_req_full();
}

void lib_decode_msg_interface_write_req_full_marshall(struct msg_interface_write_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_write_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_write_req_full_unmarshall(struct msg_interface_write_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_write_req_full(out, read_cb, arg);
}

int lib_decode_AL_TChunkInfo_get_size(void)
{
	return get_size_struct_AL_TChunkInfo();
}

void lib_decode_AL_TChunkInfo_marshall(struct AL_TChunkInfo *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TChunkInfo(in, write_cb, arg);
}

void lib_decode_AL_TChunkInfo_unmarshall(struct AL_TChunkInfo *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TChunkInfo(out, read_cb, arg);
}

int lib_decode_msg_interface_create_decoder_req_get_size(void)
{
	return get_size_struct_msg_interface_create_decoder_req();
}

void lib_decode_msg_interface_create_decoder_req_marshall(struct msg_interface_create_decoder_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_create_decoder_req(in, write_cb, arg);
}

void lib_decode_msg_interface_create_decoder_req_unmarshall(struct msg_interface_create_decoder_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_create_decoder_req(out, read_cb, arg);
}

int lib_decode_msg_interface_create_decoder_req_full_get_size(void)
{
	return get_size_struct_msg_interface_create_decoder_req_full();
}

void lib_decode_msg_interface_create_decoder_req_full_marshall(struct msg_interface_create_decoder_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_create_decoder_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_create_decoder_req_full_unmarshall(struct msg_interface_create_decoder_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_create_decoder_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_create_decoder_reply_get_size(void)
{
	return get_size_struct_msg_interface_create_decoder_reply();
}

void lib_decode_msg_interface_create_decoder_reply_marshall(struct msg_interface_create_decoder_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_create_decoder_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_create_decoder_reply_unmarshall(struct msg_interface_create_decoder_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_create_decoder_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_create_decoder_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_create_decoder_reply_full();
}

void lib_decode_msg_interface_create_decoder_reply_full_marshall(struct msg_interface_create_decoder_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_create_decoder_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_create_decoder_reply_full_unmarshall(struct msg_interface_create_decoder_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_create_decoder_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_destroy_decoder_req_get_size(void)
{
	return get_size_struct_msg_interface_destroy_decoder_req();
}

void lib_decode_msg_interface_destroy_decoder_req_marshall(struct msg_interface_destroy_decoder_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_destroy_decoder_req(in, write_cb, arg);
}

void lib_decode_msg_interface_destroy_decoder_req_unmarshall(struct msg_interface_destroy_decoder_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_destroy_decoder_req(out, read_cb, arg);
}

int lib_decode_msg_interface_destroy_decoder_req_full_get_size(void)
{
	return get_size_struct_msg_interface_destroy_decoder_req_full();
}

void lib_decode_msg_interface_destroy_decoder_req_full_marshall(struct msg_interface_destroy_decoder_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_destroy_decoder_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_destroy_decoder_req_full_unmarshall(struct msg_interface_destroy_decoder_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_destroy_decoder_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_destroy_decoder_reply_get_size(void)
{
	return get_size_struct_msg_interface_destroy_decoder_reply();
}

void lib_decode_msg_interface_destroy_decoder_reply_marshall(struct msg_interface_destroy_decoder_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_destroy_decoder_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_destroy_decoder_reply_unmarshall(struct msg_interface_destroy_decoder_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_destroy_decoder_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_destroy_decoder_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_destroy_decoder_reply_full();
}

void lib_decode_msg_interface_destroy_decoder_reply_full_marshall(struct msg_interface_destroy_decoder_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_destroy_decoder_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_destroy_decoder_reply_full_unmarshall(struct msg_interface_destroy_decoder_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_destroy_decoder_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_push_bitstream_buffer_req_get_size(void)
{
	return get_size_struct_msg_interface_push_bitstream_buffer_req();
}

void lib_decode_msg_interface_push_bitstream_buffer_req_marshall(struct msg_interface_push_bitstream_buffer_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_push_bitstream_buffer_req(in, write_cb, arg);
}

void lib_decode_msg_interface_push_bitstream_buffer_req_unmarshall(struct msg_interface_push_bitstream_buffer_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_push_bitstream_buffer_req(out, read_cb, arg);
}

int lib_decode_msg_interface_push_bitstream_buffer_req_full_get_size(void)
{
	return get_size_struct_msg_interface_push_bitstream_buffer_req_full();
}

void lib_decode_msg_interface_push_bitstream_buffer_req_full_marshall(struct msg_interface_push_bitstream_buffer_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_push_bitstream_buffer_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_push_bitstream_buffer_req_full_unmarshall(struct msg_interface_push_bitstream_buffer_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_push_bitstream_buffer_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_push_bitstream_buffer_reply_get_size(void)
{
	return get_size_struct_msg_interface_push_bitstream_buffer_reply();
}

void lib_decode_msg_interface_push_bitstream_buffer_reply_marshall(struct msg_interface_push_bitstream_buffer_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_push_bitstream_buffer_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_push_bitstream_buffer_reply_unmarshall(struct msg_interface_push_bitstream_buffer_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_push_bitstream_buffer_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_push_bitstream_buffer_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_push_bitstream_buffer_reply_full();
}

void lib_decode_msg_interface_push_bitstream_buffer_reply_full_marshall(struct msg_interface_push_bitstream_buffer_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_push_bitstream_buffer_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_push_bitstream_buffer_reply_full_unmarshall(struct msg_interface_push_bitstream_buffer_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_push_bitstream_buffer_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_flush_req_get_size(void)
{
	return get_size_struct_msg_interface_flush_req();
}

void lib_decode_msg_interface_flush_req_marshall(struct msg_interface_flush_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_flush_req(in, write_cb, arg);
}

void lib_decode_msg_interface_flush_req_unmarshall(struct msg_interface_flush_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_flush_req(out, read_cb, arg);
}

int lib_decode_msg_interface_flush_req_full_get_size(void)
{
	return get_size_struct_msg_interface_flush_req_full();
}

void lib_decode_msg_interface_flush_req_full_marshall(struct msg_interface_flush_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_flush_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_flush_req_full_unmarshall(struct msg_interface_flush_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_flush_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_flush_reply_get_size(void)
{
	return get_size_struct_msg_interface_flush_reply();
}

void lib_decode_msg_interface_flush_reply_marshall(struct msg_interface_flush_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_flush_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_flush_reply_unmarshall(struct msg_interface_flush_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_flush_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_flush_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_flush_reply_full();
}

void lib_decode_msg_interface_flush_reply_full_marshall(struct msg_interface_flush_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_flush_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_flush_reply_full_unmarshall(struct msg_interface_flush_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_flush_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_maxdepth_req_get_size(void)
{
	return get_size_struct_msg_interface_get_maxdepth_req();
}

void lib_decode_msg_interface_get_maxdepth_req_marshall(struct msg_interface_get_maxdepth_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_maxdepth_req(in, write_cb, arg);
}

void lib_decode_msg_interface_get_maxdepth_req_unmarshall(struct msg_interface_get_maxdepth_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_maxdepth_req(out, read_cb, arg);
}

int lib_decode_msg_interface_get_maxdepth_req_full_get_size(void)
{
	return get_size_struct_msg_interface_get_maxdepth_req_full();
}

void lib_decode_msg_interface_get_maxdepth_req_full_marshall(struct msg_interface_get_maxdepth_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_maxdepth_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_maxdepth_req_full_unmarshall(struct msg_interface_get_maxdepth_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_maxdepth_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_maxdepth_reply_get_size(void)
{
	return get_size_struct_msg_interface_get_maxdepth_reply();
}

void lib_decode_msg_interface_get_maxdepth_reply_marshall(struct msg_interface_get_maxdepth_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_maxdepth_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_get_maxdepth_reply_unmarshall(struct msg_interface_get_maxdepth_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_maxdepth_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_get_maxdepth_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_get_maxdepth_reply_full();
}

void lib_decode_msg_interface_get_maxdepth_reply_full_marshall(struct msg_interface_get_maxdepth_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_maxdepth_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_maxdepth_reply_full_unmarshall(struct msg_interface_get_maxdepth_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_maxdepth_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_codec_req_get_size(void)
{
	return get_size_struct_msg_interface_get_codec_req();
}

void lib_decode_msg_interface_get_codec_req_marshall(struct msg_interface_get_codec_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_codec_req(in, write_cb, arg);
}

void lib_decode_msg_interface_get_codec_req_unmarshall(struct msg_interface_get_codec_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_codec_req(out, read_cb, arg);
}

int lib_decode_msg_interface_get_codec_req_full_get_size(void)
{
	return get_size_struct_msg_interface_get_codec_req_full();
}

void lib_decode_msg_interface_get_codec_req_full_marshall(struct msg_interface_get_codec_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_codec_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_codec_req_full_unmarshall(struct msg_interface_get_codec_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_codec_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_codec_reply_get_size(void)
{
	return get_size_struct_msg_interface_get_codec_reply();
}

void lib_decode_msg_interface_get_codec_reply_marshall(struct msg_interface_get_codec_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_codec_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_get_codec_reply_unmarshall(struct msg_interface_get_codec_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_codec_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_get_codec_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_get_codec_reply_full();
}

void lib_decode_msg_interface_get_codec_reply_full_marshall(struct msg_interface_get_codec_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_codec_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_codec_reply_full_unmarshall(struct msg_interface_get_codec_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_codec_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_last_error_req_get_size(void)
{
	return get_size_struct_msg_interface_get_last_error_req();
}

void lib_decode_msg_interface_get_last_error_req_marshall(struct msg_interface_get_last_error_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_last_error_req(in, write_cb, arg);
}

void lib_decode_msg_interface_get_last_error_req_unmarshall(struct msg_interface_get_last_error_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_last_error_req(out, read_cb, arg);
}

int lib_decode_msg_interface_get_last_error_req_full_get_size(void)
{
	return get_size_struct_msg_interface_get_last_error_req_full();
}

void lib_decode_msg_interface_get_last_error_req_full_marshall(struct msg_interface_get_last_error_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_last_error_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_last_error_req_full_unmarshall(struct msg_interface_get_last_error_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_last_error_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_get_last_error_reply_get_size(void)
{
	return get_size_struct_msg_interface_get_last_error_reply();
}

void lib_decode_msg_interface_get_last_error_reply_marshall(struct msg_interface_get_last_error_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_last_error_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_get_last_error_reply_unmarshall(struct msg_interface_get_last_error_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_last_error_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_get_last_error_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_get_last_error_reply_full();
}

void lib_decode_msg_interface_get_last_error_reply_full_marshall(struct msg_interface_get_last_error_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_get_last_error_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_get_last_error_reply_full_unmarshall(struct msg_interface_get_last_error_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_get_last_error_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_preallocate_buffers_req_get_size(void)
{
	return get_size_struct_msg_interface_preallocate_buffers_req();
}

void lib_decode_msg_interface_preallocate_buffers_req_marshall(struct msg_interface_preallocate_buffers_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_preallocate_buffers_req(in, write_cb, arg);
}

void lib_decode_msg_interface_preallocate_buffers_req_unmarshall(struct msg_interface_preallocate_buffers_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_preallocate_buffers_req(out, read_cb, arg);
}

int lib_decode_msg_interface_preallocate_buffers_req_full_get_size(void)
{
	return get_size_struct_msg_interface_preallocate_buffers_req_full();
}

void lib_decode_msg_interface_preallocate_buffers_req_full_marshall(struct msg_interface_preallocate_buffers_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_preallocate_buffers_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_preallocate_buffers_req_full_unmarshall(struct msg_interface_preallocate_buffers_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_preallocate_buffers_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_preallocate_buffers_reply_get_size(void)
{
	return get_size_struct_msg_interface_preallocate_buffers_reply();
}

void lib_decode_msg_interface_preallocate_buffers_reply_marshall(struct msg_interface_preallocate_buffers_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_preallocate_buffers_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_preallocate_buffers_reply_unmarshall(struct msg_interface_preallocate_buffers_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_preallocate_buffers_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_preallocate_buffers_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_preallocate_buffers_reply_full();
}

void lib_decode_msg_interface_preallocate_buffers_reply_full_marshall(struct msg_interface_preallocate_buffers_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_preallocate_buffers_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_preallocate_buffers_reply_full_unmarshall(struct msg_interface_preallocate_buffers_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_preallocate_buffers_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_setparam_req_get_size(void)
{
	return get_size_struct_msg_interface_setparam_req();
}

void lib_decode_msg_interface_setparam_req_marshall(struct msg_interface_setparam_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_setparam_req(in, write_cb, arg);
}

void lib_decode_msg_interface_setparam_req_unmarshall(struct msg_interface_setparam_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_setparam_req(out, read_cb, arg);
}

int lib_decode_msg_interface_setparam_req_full_get_size(void)
{
	return get_size_struct_msg_interface_setparam_req_full();
}

void lib_decode_msg_interface_setparam_req_full_marshall(struct msg_interface_setparam_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_setparam_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_setparam_req_full_unmarshall(struct msg_interface_setparam_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_setparam_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_setparam_reply_get_size(void)
{
	return get_size_struct_msg_interface_setparam_reply();
}

void lib_decode_msg_interface_setparam_reply_marshall(struct msg_interface_setparam_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_setparam_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_setparam_reply_unmarshall(struct msg_interface_setparam_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_setparam_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_setparam_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_setparam_reply_full();
}

void lib_decode_msg_interface_setparam_reply_full_marshall(struct msg_interface_setparam_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_setparam_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_setparam_reply_full_unmarshall(struct msg_interface_setparam_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_setparam_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_put_display_picture_req_get_size(void)
{
	return get_size_struct_msg_interface_put_display_picture_req();
}

void lib_decode_msg_interface_put_display_picture_req_marshall(struct msg_interface_put_display_picture_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_display_picture_req(in, write_cb, arg);
}

void lib_decode_msg_interface_put_display_picture_req_unmarshall(struct msg_interface_put_display_picture_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_display_picture_req(out, read_cb, arg);
}

int lib_decode_msg_interface_put_display_picture_req_full_get_size(void)
{
	return get_size_struct_msg_interface_put_display_picture_req_full();
}

void lib_decode_msg_interface_put_display_picture_req_full_marshall(struct msg_interface_put_display_picture_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_display_picture_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_put_display_picture_req_full_unmarshall(struct msg_interface_put_display_picture_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_display_picture_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_put_display_picture_reply_get_size(void)
{
	return get_size_struct_msg_interface_put_display_picture_reply();
}

void lib_decode_msg_interface_put_display_picture_reply_marshall(struct msg_interface_put_display_picture_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_display_picture_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_put_display_picture_reply_unmarshall(struct msg_interface_put_display_picture_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_display_picture_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_put_display_picture_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_put_display_picture_reply_full();
}

void lib_decode_msg_interface_put_display_picture_reply_full_marshall(struct msg_interface_put_display_picture_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_put_display_picture_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_put_display_picture_reply_full_unmarshall(struct msg_interface_put_display_picture_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_put_display_picture_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_configure_output_settings_req_get_size(void)
{
	return get_size_struct_msg_interface_configure_output_settings_req();
}

void lib_decode_msg_interface_configure_output_settings_req_marshall(struct msg_interface_configure_output_settings_req *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_configure_output_settings_req(in, write_cb, arg);
}

void lib_decode_msg_interface_configure_output_settings_req_unmarshall(struct msg_interface_configure_output_settings_req *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_configure_output_settings_req(out, read_cb, arg);
}

int lib_decode_msg_interface_configure_output_settings_req_full_get_size(void)
{
	return get_size_struct_msg_interface_configure_output_settings_req_full();
}

void lib_decode_msg_interface_configure_output_settings_req_full_marshall(struct msg_interface_configure_output_settings_req_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_configure_output_settings_req_full(in, write_cb, arg);
}

void lib_decode_msg_interface_configure_output_settings_req_full_unmarshall(struct msg_interface_configure_output_settings_req_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_configure_output_settings_req_full(out, read_cb, arg);
}

int lib_decode_msg_interface_configure_output_settings_reply_get_size(void)
{
	return get_size_struct_msg_interface_configure_output_settings_reply();
}

void lib_decode_msg_interface_configure_output_settings_reply_marshall(struct msg_interface_configure_output_settings_reply *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_configure_output_settings_reply(in, write_cb, arg);
}

void lib_decode_msg_interface_configure_output_settings_reply_unmarshall(struct msg_interface_configure_output_settings_reply *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_configure_output_settings_reply(out, read_cb, arg);
}

int lib_decode_msg_interface_configure_output_settings_reply_full_get_size(void)
{
	return get_size_struct_msg_interface_configure_output_settings_reply_full();
}

void lib_decode_msg_interface_configure_output_settings_reply_full_marshall(struct msg_interface_configure_output_settings_reply_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_configure_output_settings_reply_full(in, write_cb, arg);
}

void lib_decode_msg_interface_configure_output_settings_reply_full_unmarshall(struct msg_interface_configure_output_settings_reply_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_configure_output_settings_reply_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_bitstream_buffer_refcount_get_size(void)
{
	return get_size_struct_msg_interface_evt_bitstream_buffer_refcount();
}

void lib_decode_msg_interface_evt_bitstream_buffer_refcount_marshall(struct msg_interface_evt_bitstream_buffer_refcount *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_bitstream_buffer_refcount(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_bitstream_buffer_refcount_unmarshall(struct msg_interface_evt_bitstream_buffer_refcount *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_bitstream_buffer_refcount_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_bitstream_buffer_refcount_full();
}

void lib_decode_msg_interface_evt_bitstream_buffer_refcount_full_marshall(struct msg_interface_evt_bitstream_buffer_refcount_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_bitstream_buffer_refcount_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_bitstream_buffer_refcount_full_unmarshall(struct msg_interface_evt_bitstream_buffer_refcount_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_bitstream_buffer_refcount_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_display_picture_refcount_get_size(void)
{
	return get_size_struct_msg_interface_evt_display_picture_refcount();
}

void lib_decode_msg_interface_evt_display_picture_refcount_marshall(struct msg_interface_evt_display_picture_refcount *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display_picture_refcount(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_display_picture_refcount_unmarshall(struct msg_interface_evt_display_picture_refcount *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display_picture_refcount(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_display_picture_refcount_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_display_picture_refcount_full();
}

void lib_decode_msg_interface_evt_display_picture_refcount_full_marshall(struct msg_interface_evt_display_picture_refcount_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display_picture_refcount_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_display_picture_refcount_full_unmarshall(struct msg_interface_evt_display_picture_refcount_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display_picture_refcount_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_resolution_found_get_size(void)
{
	return get_size_struct_msg_interface_evt_resolution_found();
}

void lib_decode_msg_interface_evt_resolution_found_marshall(struct msg_interface_evt_resolution_found *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_resolution_found(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_resolution_found_unmarshall(struct msg_interface_evt_resolution_found *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_resolution_found(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_resolution_found_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_resolution_found_full();
}

void lib_decode_msg_interface_evt_resolution_found_full_marshall(struct msg_interface_evt_resolution_found_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_resolution_found_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_resolution_found_full_unmarshall(struct msg_interface_evt_resolution_found_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_resolution_found_full(out, read_cb, arg);
}

int lib_decode_AL_TDecRiscvMetaHandle_get_size(void)
{
	return get_size_struct_AL_TDecRiscvMetaHandle();
}

void lib_decode_AL_TDecRiscvMetaHandle_marshall(struct AL_TDecRiscvMetaHandle *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_AL_TDecRiscvMetaHandle(in, write_cb, arg);
}

void lib_decode_AL_TDecRiscvMetaHandle_unmarshall(struct AL_TDecRiscvMetaHandle *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_AL_TDecRiscvMetaHandle(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_end_parsing_get_size(void)
{
	return get_size_struct_msg_interface_evt_end_parsing();
}

void lib_decode_msg_interface_evt_end_parsing_marshall(struct msg_interface_evt_end_parsing *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_end_parsing(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_end_parsing_unmarshall(struct msg_interface_evt_end_parsing *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_end_parsing(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_end_parsing_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_end_parsing_full();
}

void lib_decode_msg_interface_evt_end_parsing_full_marshall(struct msg_interface_evt_end_parsing_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_end_parsing_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_end_parsing_full_unmarshall(struct msg_interface_evt_end_parsing_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_end_parsing_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_end_decoding_get_size(void)
{
	return get_size_struct_msg_interface_evt_end_decoding();
}

void lib_decode_msg_interface_evt_end_decoding_marshall(struct msg_interface_evt_end_decoding *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_end_decoding(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_end_decoding_unmarshall(struct msg_interface_evt_end_decoding *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_end_decoding(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_end_decoding_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_end_decoding_full();
}

void lib_decode_msg_interface_evt_end_decoding_full_marshall(struct msg_interface_evt_end_decoding_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_end_decoding_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_end_decoding_full_unmarshall(struct msg_interface_evt_end_decoding_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_end_decoding_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_display_get_size(void)
{
	return get_size_struct_msg_interface_evt_display();
}

void lib_decode_msg_interface_evt_display_marshall(struct msg_interface_evt_display *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_display_unmarshall(struct msg_interface_evt_display *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_display_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_display_full();
}

void lib_decode_msg_interface_evt_display_full_marshall(struct msg_interface_evt_display_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_display_full_unmarshall(struct msg_interface_evt_display_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_display_with_hdr_get_size(void)
{
	return get_size_struct_msg_interface_evt_display_with_hdr();
}

void lib_decode_msg_interface_evt_display_with_hdr_marshall(struct msg_interface_evt_display_with_hdr *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display_with_hdr(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_display_with_hdr_unmarshall(struct msg_interface_evt_display_with_hdr *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display_with_hdr(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_display_with_hdr_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_display_with_hdr_full();
}

void lib_decode_msg_interface_evt_display_with_hdr_full_marshall(struct msg_interface_evt_display_with_hdr_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_display_with_hdr_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_display_with_hdr_full_unmarshall(struct msg_interface_evt_display_with_hdr_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_display_with_hdr_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_sei_buf_get_size(void)
{
	return get_size_struct_msg_interface_evt_sei_buf();
}

void lib_decode_msg_interface_evt_sei_buf_marshall(struct msg_interface_evt_sei_buf *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_sei_buf(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_sei_buf_unmarshall(struct msg_interface_evt_sei_buf *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_sei_buf(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_sei_buf_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_sei_buf_full();
}

void lib_decode_msg_interface_evt_sei_buf_full_marshall(struct msg_interface_evt_sei_buf_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_sei_buf_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_sei_buf_full_unmarshall(struct msg_interface_evt_sei_buf_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_sei_buf_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_sei_msg_get_size(void)
{
	return get_size_struct_msg_interface_evt_sei_msg();
}

void lib_decode_msg_interface_evt_sei_msg_marshall(struct msg_interface_evt_sei_msg *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_sei_msg(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_sei_msg_unmarshall(struct msg_interface_evt_sei_msg *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_sei_msg(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_sei_msg_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_sei_msg_full();
}

void lib_decode_msg_interface_evt_sei_msg_full_marshall(struct msg_interface_evt_sei_msg_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_sei_msg_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_sei_msg_full_unmarshall(struct msg_interface_evt_sei_msg_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_sei_msg_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_error_get_size(void)
{
	return get_size_struct_msg_interface_evt_error();
}

void lib_decode_msg_interface_evt_error_marshall(struct msg_interface_evt_error *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_error(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_error_unmarshall(struct msg_interface_evt_error *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_error(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_error_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_error_full();
}

void lib_decode_msg_interface_evt_error_full_marshall(struct msg_interface_evt_error_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_error_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_error_full_unmarshall(struct msg_interface_evt_error_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_error_full(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_destroy_marker_get_size(void)
{
	return get_size_struct_msg_interface_evt_destroy_marker();
}

void lib_decode_msg_interface_evt_destroy_marker_marshall(struct msg_interface_evt_destroy_marker *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_destroy_marker(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_destroy_marker_unmarshall(struct msg_interface_evt_destroy_marker *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_destroy_marker(out, read_cb, arg);
}

int lib_decode_msg_interface_evt_destroy_marker_full_get_size(void)
{
	return get_size_struct_msg_interface_evt_destroy_marker_full();
}

void lib_decode_msg_interface_evt_destroy_marker_full_marshall(struct msg_interface_evt_destroy_marker_full *in, void (*write_cb)(int, void *, void *), void *arg)
{
	marshall_struct_msg_interface_evt_destroy_marker_full(in, write_cb, arg);
}

void lib_decode_msg_interface_evt_destroy_marker_full_unmarshall(struct msg_interface_evt_destroy_marker_full *out, void (*read_cb)(int, void *, void *), void *arg)
{
	unmarshall_struct_msg_interface_evt_destroy_marker_full(out, read_cb, arg);
}
